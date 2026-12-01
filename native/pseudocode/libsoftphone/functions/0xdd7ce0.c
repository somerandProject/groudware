// rea decompile_all
// name: FUN_00dd7ce0
// address: 0xdd7ce0
// body: available
// range: 0xdd7ce0-0xdd7dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd7ce0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  if (*(int *)(param_1 + 0x100) != 7) {
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    FUN_0121c688(&local_70,param_5);
    uStack_48 = param_4[1];
    local_50 = *param_4;
    local_40 = local_34;
    local_38 = 0;
    local_34[0] = 0;
    local_60 = param_2;
    uStack_58 = param_3;
    FUN_0121c688(&local_40,&local_70);
    iVar1 = *(int *)(param_1 + 0x110);
    if (iVar1 == *(int *)(param_1 + 0x114)) {
                    /* try { // try from 00dd7d74 to 00dd7d83 has its CatchHandler @ 00dd7dfc */
      FUN_00d236cc(param_1 + 0x108,(long)iVar1,0,&local_60);
    }
    else {
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x108) + (long)iVar1 * 0x30);
      puVar2[1] = uStack_58;
      *puVar2 = local_60;
      puVar2[3] = uStack_48;
      puVar2[2] = local_50;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_40);
      *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + 1;
    }
    FUN_0121c4d4(&local_40);
    FUN_0121c4d4(&local_70);
    FUN_00dd7830(param_1,7);
  }
  return;
}

