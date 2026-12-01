// rea decompile_all
// name: FUN_00ae39e8
// address: 0xae39e8
// body: available
// range: 0xae39e8-0xae3ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ae3d18) */
/* WARNING: Removing unreachable block (ram,0x00ae3d2c) */
/* WARNING: Removing unreachable block (ram,0x00ae3d50) */

void FUN_00ae39e8(undefined8 *param_1,long param_2,long *param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  double dVar14;
  double dVar15;
  void *local_a0;
  char *local_98;
  long *local_90;
  undefined4 local_88 [2];
  undefined4 local_80 [2];
  char *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  
  local_88[0] = param_5;
  local_80[0] = param_4;
  FUN_00aeb0b8(&local_60,param_3,param_2,param_6);
  plVar1 = (long *)(param_2 + 0x410);
  local_98 = local_60 + 0x10;
  uVar2 = *(undefined4 *)(local_60 + 0x50);
  local_90 = (long *)local_60;
                    /* try { // try from 00ae3a40 to 00ae3a4b has its CatchHandler @ 00ae3f20 */
  iVar5 = FUN_00aeaf64(plVar1,param_3);
  if ((iVar5 != *(int *)(param_2 + 0x418)) &&
     (lVar11 = *(long *)(*plVar1 + (long)iVar5 * 0x18 + 0x10), lVar11 != 0)) goto LAB_00ae3c8c;
  local_60 = (char *)*param_3;
  uStack_58 = CONCAT44(uStack_58._4_4_,(int)param_3[1]);
                    /* try { // try from 00ae3a7c to 00ae3a87 has its CatchHandler @ 00ae3eec */
  FUN_0121c414(&local_78,&local_60);
                    /* try { // try from 00ae3a8c to 00ae3a97 has its CatchHandler @ 00ae3ee8 */
  iVar5 = FUN_00805740((long *)(param_2 + 1000),&local_78);
  if (iVar5 == *(int *)(param_2 + 0x3f0)) {
    FUN_0121c4d4(&local_78);
    plVar13 = (long *)0x0;
    bVar4 = true;
  }
  else {
    plVar13 = *(long **)(*(long *)(param_2 + 1000) + (long)iVar5 * 0x18 + 0x10);
    FUN_0121c4d4(&local_78);
    if (plVar13 == (long *)0x0) {
      bVar4 = true;
    }
    else {
      lVar11 = plVar13[0x61];
      uStack_58 = CONCAT44(uStack_58._4_4_,0x1b);
      local_60 = "forcedSecondsToBeRegistered";
                    /* try { // try from 00ae3af0 to 00ae3b13 has its CatchHandler @ 00ae3ed4 */
      uVar6 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_60,0xffffffff);
      if (((int)uVar6 < 0) ||
         (lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (ulong)uVar6 * 8), lVar11 == 0)) {
        lVar11 = FUN_0122c33c();
      }
      pcVar8 = *(char **)(lVar11 + 8);
      iVar5 = *(int *)(pcVar8 + -4);
      if (iVar5 != 0) {
        uStack_58 = CONCAT44(uStack_6c,iVar5);
        local_68 = 0;
                    /* try { // try from 00ae3b34 to 00ae3b4b has its CatchHandler @ 00ae3ec0 */
        local_78 = pcVar8;
        iStack_70 = iVar5;
        local_60 = pcVar8;
        uVar9 = FUN_01051e1c(&local_68,0xffffffff80000000,0x7fffffff,&local_60,&local_78);
        if (((uVar9 & 1) != 0) && (iStack_70 == 0)) {
          bVar4 = false;
          local_80[0] = (undefined4)local_68;
          goto LAB_00ae3b64;
        }
      }
      bVar4 = false;
    }
  }
LAB_00ae3b64:
                    /* try { // try from 00ae3b64 to 00ae3b73 has its CatchHandler @ 00ae3f1c */
  FUN_00ae4130(&local_a0,local_80,local_88);
                    /* try { // try from 00ae3b74 to 00ae3b83 has its CatchHandler @ 00ae3ed8 */
  FUN_00ae3f34(plVar1,param_3,&local_a0);
  if (local_a0 != (void *)0x0) {
    FUN_00ae9474(local_a0);
    operator_delete(local_a0);
  }
  local_a0 = (void *)0xffffffffffffffff;
                    /* try { // try from 00ae3ba4 to 00ae3c03 has its CatchHandler @ 00ae3f1c */
  iVar5 = FUN_00aeaf64(plVar1,param_3);
  if (iVar5 == *(int *)(param_2 + 0x418)) {
    lVar11 = 0;
  }
  else {
    lVar11 = *(long *)(*plVar1 + (long)iVar5 * 0x18 + 0x10);
  }
  if (((!bVar4) && (iVar5 = (**(code **)(*plVar13 + 0x30))(plVar13), iVar5 == 5)) &&
     (*(double *)(lVar11 + 0x60) == 0.0)) {
    dVar14 = (double)FUN_012374b4();
    dVar15 = *(double *)(lVar11 + 0x58);
    *(double *)(lVar11 + 0x60) = dVar14;
    dVar14 = dVar14 + (double)(long)*(int *)(lVar11 + 0x78);
    iVar5 = 0;
    if (dVar15 != dVar14) {
      iVar5 = -0x7f;
    }
    if (dVar14 < dVar15) {
      iVar5 = 1;
    }
    if (dVar15 < dVar14) {
      iVar5 = -1;
    }
    iVar3 = *(int *)(lVar11 + 0x70);
    if (-1 < iVar5 || iVar5 == -0x7f) {
      dVar15 = dVar14;
    }
    *(double *)(lVar11 + 0x58) = dVar15;
    if (iVar3 != 0) {
      uVar9 = (long)iVar3 - 1;
      *(double *)(*(long *)(lVar11 + 0x68) + uVar9 * 0x10 + 8) = dVar14;
      if ((int)uVar9 != 0) {
        lVar10 = (long)iVar3 * 0x10 + -0x18;
        do {
          uVar6 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar6;
          *(double *)(*(long *)(lVar11 + 0x68) + lVar10) =
               *(double *)(lVar11 + 0x60) + (double)(long)*(int *)(lVar11 + 0x78);
          lVar10 = lVar10 + -0x10;
        } while (uVar6 != 0);
      }
    }
  }
LAB_00ae3c8c:
                    /* try { // try from 00ae3c8c to 00ae3c97 has its CatchHandler @ 00ae3f20 */
  FUN_00ad4a5c(lVar11,uVar2);
  plVar1 = local_90;
  pcVar8 = local_98;
  local_98 = (char *)0x0;
  local_90 = (long *)0x0;
  local_60 = (char *)CONCAT44(local_60._4_4_,uVar2);
                    /* try { // try from 00ae3cac to 00ae3cb3 has its CatchHandler @ 00ae3f0c */
  plVar13 = (long *)FUN_00aeb874(lVar11 + 8,&local_60);
  plVar12 = (long *)plVar13[1];
  *plVar13 = (long)pcVar8;
  plVar13[1] = (long)plVar1;
  if ((plVar12 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar12 + 1), iVar5 == 1)) {
                    /* try { // try from 00ae3ce4 to 00ae3ceb has its CatchHandler @ 00ae3ed0 */
    (**(code **)(*plVar12 + 0x10))(plVar12);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar12 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar12 + 8))(plVar12);
    }
  }
  local_60 = (char *)*param_3;
  uStack_58 = CONCAT44(uStack_58._4_4_,(int)param_3[1]);
                    /* try { // try from 00ae3d70 to 00ae3d7b has its CatchHandler @ 00ae3f08 */
  FUN_0121c414(&local_78,&local_60);
                    /* try { // try from 00ae3d7c to 00ae3d8b has its CatchHandler @ 00ae3ef8 */
  FUN_00ad47a0(lVar11,param_2,&local_78);
  FUN_0121c4d4(&local_78);
                    /* try { // try from 00ae3d94 to 00ae3d9b has its CatchHandler @ 00ae3ef4 */
  FUN_00ad48fc(lVar11);
                    /* try { // try from 00ae3d9c to 00ae3da3 has its CatchHandler @ 00ae3ef0 */
  puVar7 = operator_new(0x20);
  lVar11 = *plVar13;
  plVar1 = (long *)plVar13[1];
  if (plVar1 == (long *)0x0) {
    *(undefined1 *)(puVar7 + 1) = 0;
    puVar7[2] = lVar11;
    puVar7[3] = 0;
    *puVar7 = &PTR_FUN_013d7c10;
  }
  else {
    plVar13 = plVar1 + 1;
    FUN_013a0a00(1,plVar13);
    *(undefined1 *)(puVar7 + 1) = 0;
    puVar7[2] = lVar11;
    puVar7[3] = plVar1;
    *puVar7 = &PTR_FUN_013d7c10;
    FUN_013a0a00(1,plVar13);
    iVar5 = FUN_013a0a00(0xffffffff,plVar13);
    if (iVar5 == 1) {
                    /* try { // try from 00ae3dfc to 00ae3e03 has its CatchHandler @ 00ae3ec8 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar5 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar5 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
  plVar1 = local_90;
  *param_1 = puVar7;
  if ((local_90 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_90 + 1), iVar5 == 1)) {
                    /* try { // try from 00ae3e68 to 00ae3e6f has its CatchHandler @ 00ae3ec4 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

