// rea decompile_all
// name: FUN_00f196a0
// address: 0xf196a0
// body: available
// range: 0xf196a0-0xf199cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f196a0(long param_1,long param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  undefined1 auStack_68 [8];
  ulong local_60;
  
  FUN_00f17400(param_4,0x100);
  uVar4 = FUN_00f174cc(param_4);
  uVar5 = FUN_00f173c8(param_4);
  FUN_00f7dc58(auStack_68,uVar4,uVar5,1);
  if (param_2 == 0) {
    lVar9 = 8;
  }
  else {
                    /* try { // try from 00f19700 to 00f1973b has its CatchHandler @ 00f199d8 */
    FUN_00f7e21c(auStack_68,param_2);
    lVar9 = 7;
  }
  if (local_60 < 0xff) {
    FUN_00f7ddbc(auStack_68,param_3);
    while( true ) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                    /* try { // try from 00f1974c to 00f19787 has its CatchHandler @ 00f199e0 */
      iVar1 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
      if (iVar1 == -1) break;
      uVar2 = FUN_00f7b934((long)iVar1);
      bVar8 = false;
      if ((0xfe < local_60) || (((uVar2 ^ 1) & 1) != 0)) goto LAB_00f19794;
      FUN_00f7ddbc(auStack_68,iVar1);
    }
    bVar8 = true;
LAB_00f19794:
    if ((local_60 < 2) && (param_2 == 0 && param_3 == 0x2e || param_3 == 0x2d && iVar1 != 0x2e)) {
                    /* try { // try from 00f197c4 to 00f19817 has its CatchHandler @ 00f199d0 */
      if ((!bVar8) && (uVar6 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), (uVar6 & 1) == 0)) {
        FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        param_4 = 0;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        goto LAB_00f198e4;
      }
    }
    else {
      if ((!bVar8) && (uVar6 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), (uVar6 & 1) == 0)) {
        if (iVar1 == 0x2e) {
          if (0xfe < local_60) goto LAB_00f198e0;
          FUN_00f7ddbc(auStack_68,0x2e);
          while( true ) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
                    /* try { // try from 00f19828 to 00f19863 has its CatchHandler @ 00f199d4 */
            iVar1 = FUN_00f78940(*(undefined8 *)(param_1 + 0x28));
            if (iVar1 == -1) break;
            uVar2 = FUN_00f7b934((long)iVar1);
            bVar8 = false;
            if ((0xfe < local_60) || (((uVar2 ^ 1) & 1) != 0)) goto LAB_00f19958;
            FUN_00f7ddbc(auStack_68,iVar1);
          }
          bVar8 = true;
LAB_00f19958:
                    /* try { // try from 00f1995c to 00f199cb has its CatchHandler @ 00f199d0 */
          uVar2 = FUN_00f7b934((long)iVar1);
          if (iVar1 == 0x2e || (uVar2 & 1) != 0) {
            if (((!bVar8) && (uVar2 = FUN_00f78aec(*(undefined8 *)(param_1 + 0x28)), iVar1 == 0x2e))
               && (((uVar2 ^ 1) & 1) != 0)) {
              iVar1 = FUN_00f78abc(*(undefined8 *)(param_1 + 0x28));
              uVar6 = FUN_00f7b934((long)iVar1);
              if ((uVar6 & 1) != 0) {
                uVar4 = FUN_00f7e2f0(auStack_68);
                param_4 = FUN_00f196a0(param_1,uVar4,0x2e,param_4);
                goto LAB_00f198e4;
              }
            }
            goto LAB_00f1987c;
          }
          FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        }
        else {
                    /* try { // try from 00f1986c to 00f1986f has its CatchHandler @ 00f199d0 */
          FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
LAB_00f1987c:
                    /* try { // try from 00f1987c to 00f1994f has its CatchHandler @ 00f199dc */
      lVar7 = FUN_00f7e2f0(auStack_68);
      iVar1 = *(int *)(lVar7 + local_60 * 4 + -4);
      if (iVar1 == 0x2e) {
        lVar7 = FUN_00f7e2f0(auStack_68);
        local_60 = local_60 - 1;
        *(undefined4 *)(lVar7 + local_60 * 4) = 0;
        FUN_00f78a1c(*(undefined8 *)(param_1 + 0x28));
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        lVar7 = FUN_00f7e2f0(auStack_68);
        iVar1 = *(int *)(lVar7 + local_60 * 4 + -4);
      }
      if (iVar1 != 0x2d) {
        FUN_00f173d8(param_4,*(undefined4 *)(param_1 + 0x14));
        iVar1 = *(int *)(param_1 + 0x14);
        iVar3 = FUN_00f7e290(auStack_68);
        FUN_00f173e8(param_4,iVar1 + iVar3);
        FUN_00f173f8(param_4,*(undefined8 *)(PTR_PTR_0141b810 + lVar9 * 8));
        FUN_00f7e2f0(auStack_68);
        FUN_00f1750c(param_4);
        goto LAB_00f198e4;
      }
    }
  }
LAB_00f198e0:
  param_4 = 0;
LAB_00f198e4:
  FUN_00f7dd04(auStack_68);
  return param_4;
}

