// rea decompile_all
// name: FUN_00974260
// address: 0x974260
// body: available
// range: 0x974260-0x974433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00974260(ulong param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  undefined7 uStack_b0;
  undefined1 local_a9;
  undefined7 uStack_a8;
  undefined ***local_a0;
  undefined **local_98;
  ulong uStack_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  undefined ***local_70;
  undefined **local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 local_49;
  undefined7 uStack_48;
  undefined ***local_40;
  ulong local_38;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (DAT_014693a0[0x105] != 0) {
      local_40 = &local_68;
      local_58 = 0;
      uStack_50 = 0;
      local_49 = 0;
      uStack_48 = 0;
      local_68 = &PTR_LAB_013cf898;
                    /* try { // try from 009742bc to 009742c7 has its CatchHandler @ 00974448 */
      uStack_60 = param_1;
      local_38 = param_1;
      FUN_007ee408(DAT_014693a0[0x105] + 0x48,&local_38,&local_68);
      if (local_40 != (undefined ***)0x0) {
                    /* try { // try from 009742d8 to 009742df has its CatchHandler @ 00974438 */
        (*(code *)(*local_40)[3])(local_40,&local_68);
        local_40 = (undefined ***)0x0;
      }
    }
    if (DAT_014693a0[0xf2] != 0) {
      local_70 = &local_98;
      local_88 = 0;
      uStack_80 = 0;
      local_79 = 0;
      uStack_78 = 0;
      local_98 = &PTR_LAB_013cf8d8;
                    /* try { // try from 00974314 to 0097431f has its CatchHandler @ 0097443c */
      uStack_90 = param_1;
      local_38 = param_1;
      FUN_0090fcf8(DAT_014693a0[0xf2] + 0x90,&local_38,&local_98);
      if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00974330 to 00974337 has its CatchHandler @ 00974434 */
        (*(code *)(*local_70)[3])(local_70,&local_98);
        local_70 = (undefined ***)0x0;
      }
    }
    lVar4 = (**(code **)(*DAT_014693a0 + 0x358))();
    local_b8 = 0;
    uStack_b0 = 0;
    local_a9 = 0;
    uStack_a8 = 0;
    local_a0 = &local_c8;
    uVar2 = *(uint *)(lVar4 + 0x10);
    plVar1 = (long *)(lVar4 + 8);
    local_c8 = &PTR_LAB_013cf918;
    uStack_c0 = param_1;
    uVar5 = 0;
    local_38 = param_1;
    if (0 < (int)uVar2) {
      uVar6 = uVar2;
      do {
        uVar3 = uVar6 >> 1;
        if (*(ulong *)(*plVar1 + (long)(int)(uVar3 + uVar5) * 0x38) < param_1) {
          uVar5 = uVar3 + uVar5 + 1;
          uVar3 = uVar6 + ~uVar3;
        }
        uVar6 = uVar3;
      } while (0 < (int)uVar3);
    }
                    /* try { // try from 009743d8 to 009743e3 has its CatchHandler @ 00974458 */
    if (((uVar5 != uVar2) && (*(ulong *)(*plVar1 + (long)(int)uVar5 * 0x38) == param_1)) ||
       (FUN_007ee408(plVar1,&local_38,&local_c8), local_a0 != (undefined ***)0x0)) {
                    /* try { // try from 009743fc to 00974403 has its CatchHandler @ 00974454 */
      (*(code *)(*local_a0)[3])(local_a0,&local_c8);
      local_a0 = (undefined ***)0x0;
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  FUN_00979328(param_1,param_2,param_3);
  return;
}

