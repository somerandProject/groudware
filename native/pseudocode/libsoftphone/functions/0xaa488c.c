// rea decompile_all
// name: FUN_00aa488c
// address: 0xaa488c
// body: available
// range: 0xaa488c-0xaa4c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa488c(long param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  void *pvVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long local_138 [6];
  int local_104;
  undefined4 *local_100;
  undefined4 local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  local_f0 = (void *)0x0;
  local_e8 = 0;
  if (*(int *)(param_2 + 1) != 0) {
    puVar8 = (undefined8 *)*param_2;
    lVar9 = (long)*(int *)(param_2 + 1) << 3;
    do {
      puVar5 = (undefined4 *)*puVar8;
      local_100 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_100 = puVar5;
      }
      local_f8 = puVar5[-1];
                    /* try { // try from 00aa48e4 to 00aa48f3 has its CatchHandler @ 00aa4cc0 */
      FUN_00aa2d90(local_138,param_1,&local_100);
                    /* try { // try from 00aa48f4 to 00aa4903 has its CatchHandler @ 00aa4cb0 */
      FUN_006aa684(&local_f0,local_138,0);
      FUN_0121c4d4(local_138);
      puVar8 = puVar8 + 1;
      lVar9 = lVar9 + -8;
    } while (lVar9 != 0);
  }
  uVar14 = 0;
  puVar8 = *(undefined8 **)(param_1 + 0x60);
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar12 = (ulong)uVar1;
  if (uVar1 != 0) {
    puVar13 = puVar8;
    do {
                    /* try { // try from 00aa4974 to 00aa497f has its CatchHandler @ 00aa4cac */
      iVar3 = FUN_00a3c348(&local_f0,puVar13);
      if (iVar3 != (int)local_e8) {
        uVar6 = -(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5;
        uVar7 = *puVar13;
        *puVar13 = &DAT_003217e4;
        lVar9 = *(long *)((long)puVar8 + uVar6);
        *(undefined8 *)((long)puVar8 + uVar6) = uVar7;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar11 = (void *)(lVar9 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar3 == 1) {
            operator_delete__(pvVar11);
          }
        }
        iVar3 = (int)uVar14;
        puVar8[(long)iVar3 * 4 + 1] = puVar13[1];
        FUN_00aa7e54(puVar8 + (long)iVar3 * 4 + 2,puVar13 + 2);
        uVar14 = (ulong)(iVar3 + 1);
      }
      uVar12 = uVar12 - 1;
      puVar13 = puVar13 + 4;
    } while (uVar12 != 0);
  }
  iVar3 = uVar1 - (int)uVar14;
  FUN_00aa6ae4((undefined8 *)(param_1 + 0x60),iVar3);
  uVar1 = *(uint *)(param_1 + 0x78);
  uVar12 = (ulong)uVar1;
  local_104 = iVar3;
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else {
    puVar13 = *(undefined8 **)(param_1 + 0x70);
    uVar14 = 0;
    puVar8 = puVar13;
    do {
                    /* try { // try from 00aa4a14 to 00aa4a1f has its CatchHandler @ 00aa4ca8 */
      iVar3 = FUN_00a3c348(&local_f0,puVar8);
      if (iVar3 != (int)local_e8) {
        uVar6 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
        uVar7 = *puVar8;
        *puVar8 = &DAT_003217e4;
        uVar14 = (ulong)((int)uVar14 + 1);
        lVar9 = *(long *)((long)puVar13 + uVar6);
        *(undefined8 *)((long)puVar13 + uVar6) = uVar7;
        if (*(int *)(lVar9 + -4) != 0) {
          pvVar11 = (void *)(lVar9 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar3 == 1) {
            operator_delete__(pvVar11);
          }
        }
      }
      iVar3 = (int)uVar14;
      uVar12 = uVar12 - 1;
      puVar8 = puVar8 + 1;
    } while (uVar12 != 0);
  }
  if (uVar1 - iVar3 != 0) {
    iVar10 = iVar3 - uVar1;
    do {
      lVar9 = (long)*(int *)(param_1 + 0x78) + -1;
      *(int *)(param_1 + 0x78) = (int)lVar9;
      lVar9 = *(long *)(*(long *)(param_1 + 0x70) + lVar9 * 8);
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar11 = (void *)(lVar9 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar4 == 1) {
          operator_delete__(pvVar11);
        }
      }
      bVar2 = iVar10 != -1;
      iVar10 = iVar10 + 1;
    } while (bVar2);
  }
  local_80 = (char *)((long)&uStack_78 + 4);
  local_104 = local_104 + (uVar1 - iVar3);
  uStack_78 = 0;
                    /* try { // try from 00aa4ae4 to 00aa4b0f has its CatchHandler @ 00aa4c8c */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(local_138,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
               ,0x2be0000005a,&local_80,0,uVar7);
  FUN_0121c4d4(&local_80);
  if (local_138[0] != 0) {
    local_80 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00aa4b50 to 00aa4bb3 has its CatchHandler @ 00aa4c98 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    lVar9 = local_138[0] + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(lVar9,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x38;
    local_c0 = "Registration::AgentWithDialogInfo::eraseEntitiesNotInSet";
    local_d0 = local_90;
    FUN_0117d7a0(lVar9,&local_c0,&local_d0);
    FUN_0117dc58(lVar9,&local_e0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_78._4_4_,0x12);
    local_80 = "Erased Entry Count";
    uStack_88 = 3;
                    /* try { // try from 00aa4bd4 to 00aa4be7 has its CatchHandler @ 00aa4c88 */
    FUN_008e24ac(local_138,&local_80,&local_90,&local_104);
  }
  FUN_0109275c(local_138);
  if (local_104 != 0) {
                    /* try { // try from 00aa4bfc to 00aa4bff has its CatchHandler @ 00aa4c84 */
    FUN_0109f05c(param_1 + 0x40);
  }
  if ((int)local_e8 != 0) {
    iVar3 = (int)local_e8 + -1;
    local_e8 = CONCAT44(local_e8._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_f0 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar9 = (long)(int)local_e8;
      local_e8._4_4_ = (int)((ulong)local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar9 + -1));
      FUN_0121c4d4((void *)((long)local_f0 + (lVar9 + -1) * 0x10));
    }
  }
  if (local_e8._4_4_ != 0) {
    memset(local_f0,0,(long)local_e8._4_4_ << 4);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete__(local_f0);
  }
  return;
}

