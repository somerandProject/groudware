// rea decompile_all
// name: FUN_00e534a0
// address: 0xe534a0
// body: available
// range: 0xe534a0-0xe53713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e534a0(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *local_90;
  long local_88;
  undefined1 auStack_80 [16];
  undefined **local_70;
  long *local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  long *local_28;
  
  lVar10 = *param_2;
  *param_1 = lVar10;
  if (lVar10 != 0) {
    *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  uVar3 = *(uint *)(lVar10 + 0x914);
  iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar10 + 0x914) = uVar7 + 1;
  if (*(char *)(lVar10 + 0x328) != '\0') {
    plVar6 = param_1 + 8;
    lVar9 = *param_1;
    local_68 = (long *)CONCAT44(local_68._4_4_,7);
    local_70 = (undefined **)0x2ab073;
                    /* try { // try from 00e5358c to 00e53597 has its CatchHandler @ 00e53774 */
    FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 00e53598 to 00e535b7 has its CatchHandler @ 00e53764 */
    FUN_00e537bc(&local_28,lVar9,auStack_80,param_1,&LAB_00e538b8,0);
    plVar4 = local_28;
    local_28 = (long *)0x0;
    plVar5 = (long *)param_1[7];
    param_1[7] = (long)plVar4;
    if (((plVar5 != plVar4) && (plVar5 != (long *)0x0)) &&
       ((**(code **)(*plVar5 + 8))(), local_28 != (long *)0x0)) {
      (**(code **)(*local_28 + 8))();
    }
    local_28 = (long *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_80);
    if (*(int *)(lVar10 + 0x88) == 2) {
                    /* try { // try from 00e53610 to 00e5361b has its CatchHandler @ 00e53760 */
      FUN_00e55a74(&local_88,param_1);
      lVar9 = *plVar6;
      *plVar6 = local_88;
      lVar10 = local_88;
      local_88 = lVar9;
      if (lVar9 != 0) {
                    /* try { // try from 00e53630 to 00e53633 has its CatchHandler @ 00e53724 */
        FUN_00e577ac();
        lVar10 = *plVar6;
      }
      uStack_4c = 0;
      uStack_50 = 0;
      local_70 = &PTR_LAB_013e8b30;
      local_48 = &local_70;
      local_60 = &LAB_00e53e44;
      uStack_58 = 0;
      local_68 = param_1;
                    /* try { // try from 00e53660 to 00e53667 has its CatchHandler @ 00e53750 */
      plVar6 = operator_new(0x48);
      *plVar6 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar6 + 1);
      plVar6[8] = 0;
      *plVar6 = (long)&PTR_LAB_013ccaa8;
      plVar6[4] = 0;
      plVar6[3] = 0;
      plVar6[6] = 0;
      plVar6[5] = 0;
      *(undefined8 *)((long)plVar6 + 0x37) = 0;
      if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00e536b4 to 00e536b7 has its CatchHandler @ 00e53714 */
        lVar9 = (*(code *)(*local_48)[2])();
        plVar6[8] = lVar9;
      }
      plVar6[1] = (long)"/builds/master/acrobits/siplib/src/Sip_TextMessageManager.cpp";
      plVar6[2] = 0x200000003d;
      local_90 = plVar6;
                    /* try { // try from 00e536d4 to 00e536df has its CatchHandler @ 00e53728 */
      FUN_00e55b00(lVar10,&local_90);
      if (local_90 != (long *)0x0) {
        (**(code **)(*local_90 + 8))();
      }
    }
  }
  return;
}

