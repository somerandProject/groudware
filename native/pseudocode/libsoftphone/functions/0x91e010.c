// rea decompile_all
// name: FUN_0091e010
// address: 0x91e010
// body: available
// range: 0x91e010-0x91e14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091e010(undefined4 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  
  lVar1 = param_2 + 0x70;
  *param_1 = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  uStack_48 = 0x12;
  local_50 = "incomingCallAction";
  *(undefined4 **)(param_1 + 2) = param_1 + 5;
                    /* try { // try from 0091e058 to 0091e063 has its CatchHandler @ 0091e154 */
  iVar5 = FUN_006b734c(lVar1,&local_50);
  if (iVar5 != *(int *)(param_2 + 0x78)) {
    uStack_58 = 0x12;
    local_60 = "incomingCallAction";
                    /* try { // try from 0091e078 to 0091e0db has its CatchHandler @ 0091e158 */
    iVar5 = FUN_006b734c(lVar1,&local_60);
    bVar4 = iVar5 != *(int *)(param_2 + 0x78);
    lVar2 = 0;
    if (bVar4) {
      lVar2 = *(long *)(param_2 + 0x70) + (long)iVar5 * 0x28 + 0x10;
    }
    puVar3 = &DAT_0145a308;
    if (bVar4) {
      puVar3 = (undefined8 *)(lVar2 + 8);
    }
    uVar6 = FUN_00b75504(puVar3);
    *param_1 = uVar6;
    uStack_68 = 0x17;
    local_70 = "incomingCallActionParam";
    iVar5 = FUN_006b734c(lVar1,&local_70);
    if (iVar5 != *(int *)(param_2 + 0x78)) {
      uStack_78 = 0x17;
      local_80 = "incomingCallActionParam";
                    /* try { // try from 0091e0f0 to 0091e137 has its CatchHandler @ 0091e150 */
      iVar5 = FUN_006b734c(lVar1,&local_80);
      bVar4 = iVar5 != *(int *)(param_2 + 0x78);
      lVar1 = 0;
      if (bVar4) {
        lVar1 = *(long *)(param_2 + 0x70) + (long)iVar5 * 0x28 + 0x10;
      }
      puVar3 = &DAT_0145a308;
      if (bVar4) {
        puVar3 = (undefined8 *)(lVar1 + 8);
      }
      FUN_0121cbc8(param_1 + 2,puVar3,0,0x7fffffff);
    }
  }
  return;
}

