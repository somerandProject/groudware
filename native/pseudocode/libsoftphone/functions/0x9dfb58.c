// rea decompile_all
// name: FUN_009dfb58
// address: 0x9dfb58
// body: available
// range: 0x9dfb58-0x9dffaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009dfb58(undefined8 *param_1,long *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  iVar12 = FUN_0070c664(param_2,&PTR_DAT_013d1a20);
  lVar16 = *param_2;
  lVar7 = param_2[1];
  iVar13 = FUN_0070c664(param_2,&PTR_s_message_013d1a30);
  lVar8 = param_2[1];
  piVar5 = (int *)0x0;
  if (iVar13 != (int)lVar8) {
    piVar5 = (int *)(*param_2 + (long)iVar13 * 0x28 + 0x10);
  }
  iVar14 = FUN_0070c664(param_2,&PTR_s_smartCall_013d1a40);
  lVar9 = param_2[1];
  piVar1 = (int *)0x0;
  if (iVar14 != (int)lVar9) {
    piVar1 = (int *)(*param_2 + (long)iVar14 * 0x28 + 0x10);
  }
  iVar15 = FUN_0070c664(param_2,&PTR_s_smartMessage_013d1a50);
  lVar17 = *param_2;
  lVar10 = param_2[1];
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  piVar2 = (int *)0x0;
  if (iVar15 != (int)lVar10) {
    piVar2 = (int *)(lVar17 + (long)iVar15 * 0x28 + 0x10);
  }
  bVar11 = iVar12 != (int)lVar7;
  piVar4 = (int *)0x0;
  if (bVar11) {
    piVar4 = (int *)(lVar16 + (long)iVar12 * 0x28 + 0x10);
  }
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  *(undefined1 *)((long)param_1 + 0x6f) = 1;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  *(undefined1 *)((long)param_1 + 0xaf) = 1;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((long)param_1 + 0xd7) = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  *(undefined1 *)((long)param_1 + 0xdf) = 1;
  if (bVar11) {
    piVar3 = piVar4 + 2;
    if (*piVar4 != 3) {
      piVar3 = (int *)&DAT_0148bc00;
    }
                    /* try { // try from 009dfca0 to 009dfcab has its CatchHandler @ 009dffbc */
    FUN_009dffd0(&local_98,piVar3);
    puVar18 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
    puVar18[2] = local_88;
    puVar18[1] = uStack_90;
    *puVar18 = local_98;
    *(undefined1 *)((long)puVar18 + 0x24U) = 0;
    puVar18[3] = (undefined1 *)((long)puVar18 + 0x24U);
    *(undefined4 *)(puVar18 + 4) = 0;
    FUN_0121c688(puVar18 + 3,auStack_80);
    *(undefined1 *)((long)puVar18 + 0x34U) = 0;
    puVar18[5] = (undefined1 *)((long)puVar18 + 0x34U);
    *(undefined4 *)(puVar18 + 6) = 0;
    FUN_0121c688(puVar18 + 5,auStack_70);
    *(undefined1 *)((long)param_1 + 0x3f) = 0;
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
  }
  if (iVar13 != (int)lVar8) {
    piVar4 = piVar5 + 2;
    if (*piVar5 != 3) {
      piVar4 = (int *)&DAT_0148bc00;
    }
                    /* try { // try from 009dfd3c to 009dfd43 has its CatchHandler @ 009dffb8 */
    FUN_009e0180(&local_98,piVar4);
    puVar18 = (undefined8 *)((long)param_1 + 0x47U & 0xfffffffffffffff8);
    if (*(char *)((long)param_1 + 0x6f) == '\0') {
      *puVar18 = local_98;
      FUN_0121cd54(puVar18 + 1,&uStack_90,0,0x7fffffff);
      FUN_0121cd54(puVar18 + 3,auStack_80,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar18 + 2) = 0;
      *puVar18 = local_98;
      *(undefined1 *)((long)puVar18 + 0x14U) = 0;
      puVar18[1] = (undefined1 *)((long)puVar18 + 0x14U);
      FUN_0121c688(puVar18 + 1,&uStack_90);
      *(undefined1 *)((long)puVar18 + 0x24U) = 0;
      puVar18[3] = (undefined1 *)((long)puVar18 + 0x24U);
      *(undefined4 *)(puVar18 + 4) = 0;
      FUN_0121c688(puVar18 + 3,auStack_80);
      *(undefined1 *)((long)param_1 + 0x6f) = 0;
    }
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(&uStack_90);
  }
  if (iVar14 != (int)lVar9) {
    piVar5 = piVar1 + 2;
    if (*piVar1 != 3) {
      piVar5 = (int *)&DAT_0148bc00;
    }
                    /* try { // try from 009dfe18 to 009dfe1f has its CatchHandler @ 009dffb4 */
    FUN_009dffd0(&local_98,piVar5);
    cVar6 = *(char *)((long)param_1 + 0xaf);
    puVar18 = (undefined8 *)((long)param_1 + 0x77U & 0xfffffffffffffff8);
    puVar18[2] = local_88;
    puVar18[1] = uStack_90;
    *puVar18 = local_98;
    if (cVar6 == '\0') {
      FUN_0121cd54(puVar18 + 3,auStack_80,0,0x7fffffff);
      FUN_0121cd54(puVar18 + 5,auStack_70,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar18 + 4) = 0;
      *(undefined1 *)((long)puVar18 + 0x24U) = 0;
      puVar18[3] = (undefined1 *)((long)puVar18 + 0x24U);
      FUN_0121c688(puVar18 + 3,auStack_80);
      *(undefined1 *)((long)puVar18 + 0x34U) = 0;
      puVar18[5] = (undefined1 *)((long)puVar18 + 0x34U);
      *(undefined4 *)(puVar18 + 6) = 0;
      FUN_0121c688(puVar18 + 5,auStack_70);
      *(undefined1 *)((long)param_1 + 0xaf) = 0;
    }
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
  }
  if (iVar15 != (int)lVar10) {
    piVar5 = piVar2 + 2;
    if (*piVar2 != 3) {
      piVar5 = (int *)&DAT_0148bc00;
    }
                    /* try { // try from 009dfee0 to 009dfee7 has its CatchHandler @ 009dffb0 */
    FUN_009e0180(&local_98,piVar5);
    puVar18 = (undefined8 *)((long)param_1 + 0xb7U & 0xfffffffffffffff8);
    if (*(char *)((long)param_1 + 0xdf) == '\0') {
      *puVar18 = local_98;
      FUN_0121cd54(puVar18 + 1,&uStack_90,0,0x7fffffff);
      FUN_0121cd54(puVar18 + 3,auStack_80,0,0x7fffffff);
    }
    else {
      *(undefined4 *)(puVar18 + 2) = 0;
      *puVar18 = local_98;
      *(undefined1 *)((long)puVar18 + 0x14U) = 0;
      puVar18[1] = (undefined1 *)((long)puVar18 + 0x14U);
      FUN_0121c688(puVar18 + 1,&uStack_90);
      *(undefined1 *)((long)puVar18 + 0x24U) = 0;
      puVar18[3] = (undefined1 *)((long)puVar18 + 0x24U);
      *(undefined4 *)(puVar18 + 4) = 0;
      FUN_0121c688(puVar18 + 3,auStack_80);
      *(undefined1 *)((long)param_1 + 0xdf) = 0;
    }
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(&uStack_90);
  }
  return;
}

