// rea decompile_all
// name: FUN_00f1d130
// address: 0xf1d130
// body: available
// range: 0xf1d130-0xf1d293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f1d130(undefined8 *param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  param_1[1] = &PTR_LAB_013eaec0;
  *param_1 = &PTR_FUN_013eae78;
  pbVar5 = (byte *)(param_1 + 3);
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  pbVar5[4] = 0;
  pbVar5[5] = 0;
  pbVar5[6] = 0;
  pbVar5[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar6 = param_1 + 7;
  *puVar6 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = param_2;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[2] = 0;
                    /* try { // try from 00f1d194 to 00f1d19f has its CatchHandler @ 00f1d2a8 */
  FUN_00f4e508(&local_68,param_3);
  if ((*pbVar5 & 1) == 0) {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
  }
  else {
    *(undefined1 *)param_1[5] = 0;
    param_1[4] = 0;
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      operator_delete((void *)param_1[5]);
      param_1[3] = 0;
    }
  }
  param_1[5] = local_58;
  param_1[4] = uStack_60;
  *(undefined8 *)pbVar5 = local_68;
                    /* try { // try from 00f1d1e0 to 00f1d1e7 has its CatchHandler @ 00f1d2ac */
  iVar1 = FUN_00f4e830(param_3);
  lVar3 = param_1[8];
  if (lVar3 == param_1[9]) {
                    /* try { // try from 00f1d210 to 00f1d223 has its CatchHandler @ 00f1d2ac */
    FUN_00f21dac(puVar6,pbVar5);
  }
  else {
                    /* try { // try from 00f1d1f8 to 00f1d203 has its CatchHandler @ 00f1d294 */
    FUN_00f1d8cc(lVar3,pbVar5);
    param_1[8] = lVar3 + 0x18;
  }
  uVar2 = FUN_00f4f4a0(param_3);
  param_1[2] = uVar2;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
                    /* try { // try from 00f1d244 to 00f1d24f has its CatchHandler @ 00f1d2b8 */
      lVar3 = FUN_00f4e324(param_3,iVar7);
      if (*(long *)(lVar3 + 0x28) == *(long *)(param_2 + 0xc0)) {
                    /* try { // try from 00f1d260 to 00f1d263 has its CatchHandler @ 00f1d2b0 */
        puVar4 = (undefined8 *)FUN_00f4b834();
                    /* try { // try from 00f1d26c to 00f1d273 has its CatchHandler @ 00f1d2b4 */
        FUN_00f1d338(puVar6,param_1[8],*puVar4,puVar4[1]);
      }
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
  return;
}

