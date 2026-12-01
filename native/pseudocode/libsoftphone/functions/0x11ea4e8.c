// rea decompile_all
// name: FUN_011ea4e8
// address: 0x11ea4e8
// body: available
// range: 0x11ea4e8-0x11ea63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011ea4e8(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_88 [8];
  undefined4 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_011ea650(auStack_88);
  uStack_38 = param_3[1];
  local_40 = *param_3;
                    /* try { // try from 011ea520 to 011ea613 has its CatchHandler @ 011ea63c */
  uVar2 = FUN_0104c148(auStack_88,2,&local_40,param_3);
  if ((uVar2 & 1) != 0) {
    uStack_38 = param_3[1];
    local_40 = *param_3;
    uVar2 = FUN_0104c148(auStack_70,2,&local_40,param_3);
    if ((uVar2 & 1) != 0) {
      uStack_38 = param_3[1];
      local_40 = *param_3;
      uVar2 = FUN_0104c148(auStack_58,2,&local_40,param_3);
      if (((uVar2 & 1) != 0) && (*(int *)(param_3 + 1) == 0)) {
        FUN_0107d284(param_1,auStack_88);
        uVar1 = *(undefined4 *)(param_1 + 8);
        uVar3 = *(undefined8 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 8) = local_80;
        *(undefined8 *)(param_1 + 0x10) = local_78;
        local_80 = uVar1;
        local_78 = uVar3;
        FUN_0107d284(param_1 + 0x18,auStack_70);
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        uVar3 = *(undefined8 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x20) = local_68;
        *(undefined8 *)(param_1 + 0x28) = local_60;
        local_68 = uVar1;
        local_60 = uVar3;
        FUN_0107d284(param_1 + 0x30,auStack_58);
        uVar4 = 1;
        uVar1 = *(undefined4 *)(param_1 + 0x38);
        uVar3 = *(undefined8 *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x38) = local_50;
        *(undefined8 *)(param_1 + 0x40) = local_48;
        local_50 = uVar1;
        local_48 = uVar3;
        goto LAB_011ea588;
      }
    }
  }
  uVar4 = 0;
LAB_011ea588:
  FUN_011ea774(auStack_88);
  return uVar4;
}

