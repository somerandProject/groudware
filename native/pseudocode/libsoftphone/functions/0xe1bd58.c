// rea decompile_all
// name: FUN_00e1bd58
// address: 0xe1bd58
// body: available
// range: 0xe1bd58-0xe1c3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1bd58(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,long param_6,long param_7)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  undefined8 *local_110 [6];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar15 = *(uint *)(param_2 + 0x914);
  iVar1 = (*(int *)(param_2 + 0x910) - uVar15) + 0x80;
  iVar14 = (int)uVar15 % 0x80;
  iVar13 = 0x80 - iVar14;
  if (iVar1 <= 0x80 - iVar14) {
    iVar13 = iVar1;
  }
  uVar11 = uVar15;
  if ((iVar13 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar15 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar15 = uVar15 - 1;
    if (-1 < (int)uVar11) {
      uVar15 = uVar11;
    }
    iVar14 = uVar11 - (uVar15 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar14 * 8 + 0x918) = "writeClientRequest";
  *(uint *)(param_2 + 0x914) = uVar11 + 1;
  FUN_00e16114(param_2,0);
  pcVar3 = operator_new(0x28);
  uVar15 = *(uint *)(param_2 + 0x914);
  iVar13 = *(int *)(param_2 + 0x910);
  pcVar3[0x10] = '\0';
  pcVar3[0x11] = '\0';
  pcVar3[0x12] = '\0';
  pcVar3[0x13] = '\0';
  pcVar3[0x14] = '\0';
  pcVar3[0x15] = '\0';
  pcVar3[0x16] = '\0';
  pcVar3[0x17] = '\0';
  iVar1 = (iVar13 - uVar15) + 0x80;
  iVar12 = (int)uVar15 % 0x80;
  iVar14 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar14 = iVar1;
  }
  *(undefined ***)pcVar3 = &PTR_FUN_013e8320;
  *(long *)(pcVar3 + 8) = param_2;
  uVar11 = uVar15;
  if ((iVar14 == 0) && (iVar13 = iVar13 + 1, *(int *)(param_2 + 0x910) = iVar13, iVar13 == 0x80)) {
    uVar11 = uVar15 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar15 = uVar15 - 1;
    if (-1 < (int)uVar11) {
      uVar15 = uVar11;
    }
    iVar12 = uVar11 - (uVar15 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar12 * 8 + 0x918) = "dispatcher";
  *(uint *)(param_2 + 0x914) = uVar11 + 1;
                    /* try { // try from 00e1bec8 to 00e1becb has its CatchHandler @ 00e1c400 */
  puVar4 = (undefined8 *)(**(code **)(**(long **)(param_2 + 0x730) + 0x10))();
  *(undefined8 *)(pcVar3 + 0x18) = *puVar4;
  lVar8 = puVar4[1];
  *(long *)(pcVar3 + 0x20) = lVar8;
  if (lVar8 != 0) {
    FUN_013a0a00(1,lVar8 + 8);
  }
                    /* try { // try from 00e1beec to 00e1bf17 has its CatchHandler @ 00e1c414 */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x50d00000031,
               param_2 + 0x10,0,uVar5);
  if (local_110[0] != (undefined8 *)0x0) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_94 = uStack_d4;
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00e1bf4c to 00e1bfaf has its CatchHandler @ 00e1c41c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    puVar4 = local_110[0] + 8;
    local_b0 = local_78;
    FUN_0117db64(puVar4,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x1f;
    local_c0 = "Sip::Shared::writeClientRequest";
    local_d0 = local_88;
    FUN_0117d7a0(puVar4,&local_c0,&local_d0);
    FUN_0117dc58(puVar4,&local_e0);
    local_88 = &DAT_0029b1fb;
    local_78 = "Request Id";
    uStack_70 = 10;
    uStack_80 = 3;
                    /* try { // try from 00e1bfd4 to 00e1bfe7 has its CatchHandler @ 00e1c3d4 */
    local_b0 = pcVar3;
    uVar5 = FUN_009c3f88(local_110,&local_78,&local_88,&local_b0);
    bVar2 = *(int *)(param_2 + 0x370) != 1;
    local_a0 = "Yes; delaying the request";
    if (bVar2) {
      local_a0 = "No";
    }
    uVar7 = 0x19;
    if (bVar2) {
      uVar7 = 2;
    }
    local_88 = &DAT_0029b1fb;
    local_78 = "Discovering Global Contact";
    _uStack_98 = CONCAT44(uStack_94,uVar7);
    uStack_80 = 3;
    uStack_70 = 0x1a;
                    /* try { // try from 00e1c034 to 00e1c043 has its CatchHandler @ 00e1c3d0 */
    FUN_008e22fc(uVar5,&local_78,&local_88,&local_a0);
  }
  FUN_0109275c(local_110);
  plVar6 = *(long **)(param_5 + 0x28);
  uVar5 = *param_4;
  local_118 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00e1c070 to 00e1c077 has its CatchHandler @ 00e1c3c8 */
    local_118 = (long *)(**(code **)(*plVar6 + 8))(plVar6,&local_140);
  }
                    /* try { // try from 00e1c07c to 00e1c08f has its CatchHandler @ 00e1c3f0 */
  FUN_00e1c450(param_2,param_3,uVar5,&local_140);
  if (local_118 != (long *)0x0) {
                    /* try { // try from 00e1c0a0 to 00e1c0a7 has its CatchHandler @ 00e1c3c4 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
                    /* try { // try from 00e1c0ac to 00e1c0b3 has its CatchHandler @ 00e1c3e8 */
  puVar4 = operator_new(0xa8);
  uVar5 = *param_4;
  *param_4 = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar4[0x14] = 0;
  puVar4[4] = 0;
  puVar4[3] = 0;
  puVar4[6] = 0;
  puVar4[5] = 0;
  *(undefined8 *)((long)puVar4 + 0x37) = 0;
  puVar4[0xb] = 0;
  puVar4[10] = 0;
  *(undefined8 *)((long)puVar4 + 0x67) = 0;
  *(undefined8 *)((long)puVar4 + 0x5f) = 0;
  puVar4[0x11] = 0;
  puVar4[0x10] = 0;
  *(undefined8 *)((long)puVar4 + 0x97) = 0;
  *(undefined8 *)((long)puVar4 + 0x8f) = 0;
  plVar6 = *(long **)(param_5 + 0x28);
  puVar4[9] = 0;
  puVar4[8] = 0;
  plVar10 = puVar4 + 0xe;
  puVar4[0xf] = 0;
  *plVar10 = 0;
  *puVar4 = pcVar3;
  puVar4[1] = uVar5;
  local_110[0] = puVar4;
  if (plVar6 == (long *)0x0) {
    plVar6 = *(long **)(param_6 + 0x28);
    if (plVar6 != (long *)0x0) goto LAB_00e1c15c;
  }
  else {
                    /* try { // try from 00e1c114 to 00e1c1bb has its CatchHandler @ 00e1c42c */
    uVar5 = (**(code **)(*plVar6 + 8))(plVar6,puVar4 + 3);
    plVar9 = (long *)*plVar10;
    plVar6 = *(long **)(param_6 + 0x28);
    puVar4[8] = uVar5;
    if (plVar9 != plVar6) {
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 0x18))(plVar9,puVar4 + 9);
        plVar6 = *(long **)(param_6 + 0x28);
        *plVar10 = 0;
      }
LAB_00e1c15c:
      if (plVar6 != (long *)0x0) {
        lVar8 = (**(code **)(*plVar6 + 8))(plVar6,puVar4 + 9);
        *plVar10 = lVar8;
      }
    }
  }
  plVar10 = (long *)puVar4[0x14];
  plVar6 = *(long **)(param_7 + 0x28);
  if (plVar10 != plVar6) {
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 0x18))(plVar10,puVar4 + 0xf);
      plVar6 = *(long **)(param_7 + 0x28);
      puVar4[0x14] = 0;
    }
    if (plVar6 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar6 + 8))(plVar6,puVar4 + 0xf);
      puVar4[0x14] = uVar5;
    }
  }
  uVar15 = *(uint *)(param_2 + 0x914);
  iVar13 = *(int *)(param_2 + 0x910);
  iVar1 = (iVar13 - uVar15) + 0x80;
  iVar12 = (int)uVar15 % 0x80;
  iVar14 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar14 = iVar1;
  }
  uVar11 = uVar15;
  if (iVar14 == 0) {
    iVar13 = iVar13 + 1;
    *(int *)(param_2 + 0x910) = iVar13;
    if (iVar13 == 0x80) {
      uVar11 = uVar15 - 0x80;
      iVar13 = 0;
      uVar15 = uVar15 - 1;
      if (-1 < (int)uVar11) {
        uVar15 = uVar11;
      }
      *(undefined4 *)(param_2 + 0x910) = 0;
      iVar12 = uVar11 - (uVar15 & 0xffffff80);
    }
  }
  *(char **)(param_2 + (long)iVar12 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  uVar15 = uVar11 + 1;
  *(uint *)(param_2 + 0x914) = uVar15;
  if ((*(char *)(param_2 + 0x25d) == '\0') || (*(int *)(param_2 + 0x370) != 1)) {
    iVar12 = (int)uVar15 % 0x80;
    iVar1 = (iVar13 - uVar15) + 0x80;
    iVar14 = 0x80 - iVar12;
    if (iVar1 <= 0x80 - iVar12) {
      iVar14 = iVar1;
    }
    if ((iVar14 == 0) && (*(int *)(param_2 + 0x910) = iVar13 + 1, iVar13 + 1 == 0x80)) {
      uVar15 = uVar11 - 0x7f;
      *(undefined4 *)(param_2 + 0x910) = 0;
      if (-1 < (int)uVar15) {
        uVar11 = uVar15;
      }
      iVar12 = uVar15 - (uVar11 & 0xffffff80);
    }
    *(char **)(param_2 + (long)iVar12 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    *(uint *)(param_2 + 0x914) = uVar15 + 1;
    if ((*(char *)(param_2 + 0x26a) == '\0') || (*(char *)(param_2 + 0x90c) != '\0')) {
      FUN_00e17020(param_2,puVar4[1],0);
                    /* try { // try from 00e1c348 to 00e1c34f has its CatchHandler @ 00e1c3c0 */
      local_78 = (char *)FUN_00e17bc0(param_2,puVar4[1]);
      local_110[0] = (undefined8 *)0x0;
                    /* try { // try from 00e1c360 to 00e1c36b has its CatchHandler @ 00e1c3b0 */
      local_150 = puVar4;
      FUN_00e1ccf4(param_2 + 0x4e0,&local_78,&local_150);
      puVar4 = local_150;
      if (local_150 != (undefined8 *)0x0) {
        FUN_00e3989c(local_150);
        operator_delete(puVar4);
      }
      goto LAB_00e1c38c;
    }
  }
  local_110[0] = (undefined8 *)0x0;
  local_148 = puVar4;
  if (*(int *)(param_2 + 0x4c8) < *(int *)(param_2 + 0x4cc)) {
                    /* try { // try from 00e1c2f4 to 00e1c31f has its CatchHandler @ 00e1c3d8 */
    FUN_00e39944(param_2 + 0x4c0,0,0,puVar4,1);
  }
  else {
    FUN_00e39da4(param_2 + 0x4c0,0,0,puVar4,1);
  }
  local_148 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00e1c328 to 00e1c343 has its CatchHandler @ 00e1c42c */
  FUN_00e123e4(param_2);
LAB_00e1c38c:
  *param_1 = pcVar3;
  return;
}

