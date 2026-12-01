// rea decompile_all
// name: FUN_01173614
// address: 0x1173614
// body: available
// range: 0x1173614-0x117371f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01173614(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(int *)(param_1 + 8) != 0 || *(int *)(param_1 + 0x18) != 0) {
    local_40 = "caps:servcaps";
    local_38 = 0xd;
    local_48 = FUN_0121b4a8(&local_40);
                    /* try { // try from 01173664 to 0117366f has its CatchHandler @ 01173720 */
    lVar2 = FUN_0122afdc(param_2 + 0x10,&local_48);
    if (*(int *)(local_48 + -4) != 0) {
      pvVar4 = (void *)(local_48 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
      if (iVar1 == 1) {
        operator_delete__(pvVar4);
      }
    }
    FUN_00957508(&local_58,param_1);
    uVar3 = *(undefined8 *)(lVar2 + 0x20);
    uVar5 = *(undefined8 *)(lVar2 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = local_58;
    *(undefined8 *)(lVar2 + 0x28) = local_50;
    local_58 = uVar3;
    local_50 = uVar5;
    FUN_00805638(&local_58);
    FUN_0122ab10(&local_68,param_1 + 0x10);
    uVar3 = *(undefined8 *)(lVar2 + 0x10);
    uVar5 = *(undefined8 *)(lVar2 + 0x18);
    *(undefined8 *)(lVar2 + 0x10) = local_68;
    *(undefined8 *)(lVar2 + 0x18) = local_60;
    local_68 = uVar3;
    local_60 = uVar5;
    thunk_FUN_0122acec(&local_68);
  }
  return param_2;
}

