// rea decompile_all
// name: FUN_00cabedc
// address: 0xcabedc
// body: available
// range: 0xcabedc-0xcacbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cac130) */
/* WARNING: Removing unreachable block (ram,0x00cac148) */
/* WARNING: Removing unreachable block (ram,0x00cac1d0) */
/* WARNING: Removing unreachable block (ram,0x00cac1e8) */
/* WARNING: Removing unreachable block (ram,0x00cacae4) */
/* WARNING: Removing unreachable block (ram,0x00cacafc) */
/* WARNING: Removing unreachable block (ram,0x00cacb88) */
/* WARNING: Removing unreachable block (ram,0x00cacba0) */

void FUN_00cabedc(undefined8 *param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  void *pvVar11;
  undefined **local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  long *local_110;
  long *local_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  long *local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long *local_c0;
  undefined8 uStack_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  long *local_a0;
  long lStack_98;
  long *local_90;
  undefined8 uStack_88;
  long *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_d8 = operator_new(0xa8);
  local_108 = (long *)*param_3;
  local_d8[5] = 0;
  *local_d8 = (long)local_d8 + 0xc;
  local_d8[1] = 0;
  plVar6 = local_d8 + 2;
  *plVar6 = (long)local_d8 + 0x1c;
  local_d8[0x14] = 0;
  local_d8[3] = 0;
  local_d8[4] = (long)local_d8 + 0x2c;
  local_d8[9] = 0;
  local_d8[8] = 0;
  local_d8[0xb] = 0;
  local_d8[10] = 0;
  local_d8[10] = (long)local_d8 + 0x5c;
  local_d8[0xc] = (long)local_d8 + 0x6c;
  local_d8[0xd] = 0;
  local_d8[7] = 0;
  local_d8[6] = 0;
  local_d8[0x11] = 0;
  local_d8[0x10] = 0;
  local_d8[0x13] = 0;
  local_d8[0x12] = 0;
  local_d8[0xe] = (long)local_d8 + 0x7c;
  local_d8[0xf] = 0;
  uStack_100._0_4_ = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00cabf78 to 00cabf7f has its CatchHandler @ 00cacd38 */
  FUN_0121cc9c(local_d8,&local_108);
  if ((*(int *)(param_3 + 1) == 3) &&
     (*(short *)*param_3 == 0x5550 && (char)((short *)*param_3)[1] == 'T')) {
    local_108 = (long *)0x0;
    uStack_100 = (undefined8 *)((ulong)uStack_100._4_4_ << 0x20);
    uStack_c8 = 0x1d;
    local_d0 = "/com.broadsoft.xsi-actions%{}";
    uStack_88 = CONCAT44(uStack_c4,0x1d);
    local_78 = (long *)0x0;
    uStack_70 = 0;
    local_90 = (long *)0x29cdbf;
                    /* try { // try from 00cac9fc to 00caca5f has its CatchHandler @ 00cacbfc */
    FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
    lStack_98 = (long)uStack_100;
    local_a0 = local_108;
    FUN_0117db64(plVar6,&local_a0);
    local_a8 = *(undefined4 *)(param_4 + 1);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)*param_4;
    }
    local_c0 = local_78;
    FUN_0117d7a0(plVar6,&local_b0,&local_c0);
    FUN_0117dc58(plVar6,&local_d0);
    bVar1 = true;
  }
  else {
    lVar10 = *param_2;
    local_108 = (long *)0x0;
    uStack_c8 = 0x4d;
    local_d0 = "/com.broadsoft.xsi-actions/v2.0/user/%{}/services/BroadWorksAnywhere/Location";
    uStack_88 = CONCAT44(uStack_c4,0x4d);
    uStack_100 = (undefined8 *)((ulong)uStack_100._4_4_ << 0x20);
    local_78 = (long *)0x0;
    uStack_70 = 0;
    local_90 = (long *)0x2bae7b;
                    /* try { // try from 00cabfe8 to 00cac04b has its CatchHandler @ 00cacd58 */
    FUN_0117da1c(&local_108,&local_78,&local_d0,&local_90);
    lStack_98 = (long)uStack_100;
    local_a0 = local_108;
    FUN_0117db64(plVar6,&local_a0);
    puVar7 = *(undefined4 **)(lVar10 + 0x28);
    local_a8 = *(undefined4 *)(lVar10 + 0x30);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    local_b0 = &DAT_002bc31a;
    if (puVar7 != (undefined4 *)0x0) {
      local_b0 = puVar7;
    }
    local_c0 = local_78;
    FUN_0117d7a0(plVar6,&local_b0,&local_c0);
    FUN_0117dc58(plVar6,&local_d0);
    bVar1 = false;
  }
  uStack_70 = 0x1a;
  local_78 = (long *)0x282561;
                    /* try { // try from 00cac064 to 00cac06b has its CatchHandler @ 00cacd30 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac070 to 00cac07b has its CatchHandler @ 00caccfc */
  FUN_0122c578(&local_108,&local_90);
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  uStack_70 = 0x1f;
  local_78 = (long *)0x29a036;
                    /* try { // try from 00cac0bc to 00cac0c3 has its CatchHandler @ 00cacce0 */
  uVar3 = FUN_0121b4a8(&local_78);
  local_78 = (long *)0x2936de;
  uStack_70 = 5;
                    /* try { // try from 00cac0e4 to 00cac0ef has its CatchHandler @ 00cacccc */
  lVar10 = FUN_008ad5b4(auStack_e8,&local_78);
  lVar8 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar3;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar11 = (void *)(lVar8 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar2 == 1) {
      operator_delete__(pvVar11);
    }
  }
  if (bVar1) {
    uStack_70 = 0x29;
    local_78 = (long *)0x275e3b;
                    /* try { // try from 00cac16c to 00cac173 has its CatchHandler @ 00cacbf4 */
    uVar3 = FUN_0121b4a8(&local_78);
    local_78 = (long *)0x2a5589;
    uStack_70 = 9;
                    /* try { // try from 00cac18c to 00cac197 has its CatchHandler @ 00cacbf0 */
    lVar10 = FUN_008ad5b4(auStack_e8,&local_78);
    lVar8 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar3;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar2 == 1) {
        operator_delete__(pvVar11);
      }
    }
  }
  uStack_70 = 0xb;
  local_78 = (long *)0x29e84c;
                    /* try { // try from 00cac208 to 00cac20f has its CatchHandler @ 00caccc8 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
  uStack_70 = *(undefined4 *)(param_4 + 3);
  local_78 = (long *)&DAT_002bc31a;
  if ((long *)param_4[2] != (long *)0x0) {
    local_78 = (long *)param_4[2];
  }
                    /* try { // try from 00cac22c to 00cac233 has its CatchHandler @ 00cacc94 */
  local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac240 to 00cac24f has its CatchHandler @ 00cacc60 */
  FUN_0122b29c(auStack_f8,&local_90,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    plVar6 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if ((bVar1) || (*(int *)(param_4 + 5) != 0)) {
    uStack_70 = 0xb;
    local_78 = (long *)0x295724;
                    /* try { // try from 00cac2d0 to 00cac2d7 has its CatchHandler @ 00cacbec */
    local_90 = (long *)FUN_0121b4a8(&local_78);
    uStack_70 = *(undefined4 *)(param_4 + 5);
    local_78 = (long *)&DAT_002bc31a;
    if ((long *)param_4[4] != (long *)0x0) {
      local_78 = (long *)param_4[4];
    }
                    /* try { // try from 00cac2f4 to 00cac2fb has its CatchHandler @ 00cacbe8 */
    local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac304 to 00cac313 has its CatchHandler @ 00cacbe4 */
    lVar10 = FUN_0122b29c(auStack_f8,&local_90,&local_a0);
    if (*(int *)((long)local_a0 + -4) != 0) {
      plVar6 = local_a0 + -1;
      iVar2 = FUN_013a0a00(0xffffffff,plVar6);
      if (iVar2 == 1) {
        operator_delete__(plVar6);
      }
    }
    if (*(int *)((long)local_90 + -4) != 0) {
      plVar6 = local_90 + -1;
      iVar2 = FUN_013a0a00(0xffffffff,plVar6);
      if (iVar2 == 1) {
        operator_delete__(plVar6);
      }
    }
    if (*(int *)(param_4 + 5) == 0) {
      local_78 = (long *)&DAT_00299a80;
      uStack_70 = 4;
                    /* try { // try from 00caca74 to 00caca7b has its CatchHandler @ 00cacbcc */
      uVar3 = FUN_0121b4a8(&local_78);
      uStack_70 = 7;
      local_78 = (long *)0x2b1ddb;
                    /* try { // try from 00caca98 to 00caca9f has its CatchHandler @ 00cacbb8 */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar8 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar3;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar11 = (void *)(lVar8 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar2 == 1) {
          operator_delete__(pvVar11);
        }
      }
    }
  }
  local_78 = (long *)0x277c9b;
  uStack_70 = 6;
                    /* try { // try from 00cac394 to 00cac39b has its CatchHandler @ 00cacc5c */
  local_90 = (long *)FUN_0121b4a8(&local_78);
  local_78 = (long *)0x281eb9;
  if (*(char *)(param_4 + 8) != '\0') {
    local_78 = (long *)&DAT_00299a80;
  }
  uStack_70 = 4;
  if (*(char *)(param_4 + 8) == '\0') {
    uStack_70 = 5;
  }
                    /* try { // try from 00cac3c4 to 00cac3cb has its CatchHandler @ 00cacc58 */
  local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac3d0 to 00cac3df has its CatchHandler @ 00cacc54 */
  FUN_0122b29c(auStack_f8,&local_90,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    plVar6 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (!(bool)((bVar1 ^ 1U) & *(int *)(param_4 + 7) == 0)) {
    uStack_70 = 0x17;
    local_78 = (long *)0x2b73cf;
                    /* try { // try from 00cac464 to 00cac46b has its CatchHandler @ 00cacbe0 */
    local_90 = (long *)FUN_0121b4a8(&local_78);
    uStack_70 = *(undefined4 *)(param_4 + 7);
    local_78 = (long *)&DAT_002bc31a;
    if ((long *)param_4[6] != (long *)0x0) {
      local_78 = (long *)param_4[6];
    }
                    /* try { // try from 00cac488 to 00cac48f has its CatchHandler @ 00cacbdc */
    local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac498 to 00cac4a7 has its CatchHandler @ 00cacbd8 */
    lVar10 = FUN_0122b29c(auStack_f8,&local_90,&local_a0);
    if (*(int *)((long)local_a0 + -4) != 0) {
      plVar6 = local_a0 + -1;
      iVar2 = FUN_013a0a00(0xffffffff,plVar6);
      if (iVar2 == 1) {
        operator_delete__(plVar6);
      }
    }
    if (*(int *)((long)local_90 + -4) != 0) {
      plVar6 = local_90 + -1;
      iVar2 = FUN_013a0a00(0xffffffff,plVar6);
      if (iVar2 == 1) {
        operator_delete__(plVar6);
      }
    }
    if (*(int *)(param_4 + 7) == 0) {
      local_78 = (long *)&DAT_00299a80;
      uStack_70 = 4;
                    /* try { // try from 00cacb18 to 00cacb1f has its CatchHandler @ 00cacbb4 */
      uVar3 = FUN_0121b4a8(&local_78);
      uStack_70 = 7;
      local_78 = (long *)0x2b1ddb;
                    /* try { // try from 00cacb3c to 00cacb43 has its CatchHandler @ 00cacbb0 */
      lVar10 = FUN_008ad5b4(lVar10 + 0x20,&local_78);
      lVar8 = *(long *)(lVar10 + 8);
      *(undefined8 *)(lVar10 + 8) = uVar3;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar11 = (void *)(lVar8 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar2 == 1) {
          operator_delete__(pvVar11);
        }
      }
    }
  }
  uStack_70 = 0x15;
  local_78 = (long *)0x2a8bb8;
                    /* try { // try from 00cac524 to 00cac52b has its CatchHandler @ 00cacc50 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
  bVar1 = *(char *)((long)param_4 + 0x41) != '\0';
  local_78 = (long *)0x281eb9;
  if (bVar1) {
    local_78 = (long *)&DAT_00299a80;
  }
  uStack_70 = 4;
  if (!bVar1) {
    uStack_70 = 5;
  }
                    /* try { // try from 00cac54c to 00cac553 has its CatchHandler @ 00cacc4c */
  local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac558 to 00cac567 has its CatchHandler @ 00cacc48 */
  FUN_0122b29c(auStack_f8,&local_90,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    plVar6 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  uStack_70 = 0x15;
  local_78 = (long *)0x28e5ee;
                    /* try { // try from 00cac5d4 to 00cac5db has its CatchHandler @ 00cacc44 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
  bVar1 = *(char *)((long)param_4 + 0x42) != '\0';
  local_78 = (long *)0x281eb9;
  if (bVar1) {
    local_78 = (long *)&DAT_00299a80;
  }
  uStack_70 = 4;
  if (!bVar1) {
    uStack_70 = 5;
  }
                    /* try { // try from 00cac5fc to 00cac603 has its CatchHandler @ 00cacc40 */
  local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac608 to 00cac617 has its CatchHandler @ 00cacc3c */
  FUN_0122b29c(auStack_f8,&local_90,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    plVar6 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  uStack_70 = 0x1a;
  local_78 = (long *)0x2a8bce;
                    /* try { // try from 00cac684 to 00cac68b has its CatchHandler @ 00cacc38 */
  local_90 = (long *)FUN_0121b4a8(&local_78);
  bVar1 = *(char *)((long)param_4 + 0x43) != '\0';
  local_78 = (long *)0x281eb9;
  if (bVar1) {
    local_78 = (long *)&DAT_00299a80;
  }
  uStack_70 = 4;
  if (!bVar1) {
    uStack_70 = 5;
  }
                    /* try { // try from 00cac6ac to 00cac6b3 has its CatchHandler @ 00cacc34 */
  local_a0 = (long *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00cac6b8 to 00cac6c7 has its CatchHandler @ 00cacc30 */
  FUN_0122b29c(auStack_f8,&local_90,&local_a0);
  if (*(int *)((long)local_a0 + -4) != 0) {
    plVar6 = local_a0 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
  if (*(int *)((long)local_90 + -4) != 0) {
    plVar6 = local_90 + -1;
    iVar2 = FUN_013a0a00(0xffffffff,plVar6);
    if (iVar2 == 1) {
      operator_delete__(plVar6);
    }
  }
                    /* try { // try from 00cac720 to 00cac733 has its CatchHandler @ 00cacc2c */
  FUN_0122cb4c(&local_90,&local_108,2,0);
  local_78 = (long *)&DAT_002bc31a;
  if (local_90 != (long *)0x0) {
    local_78 = local_90;
  }
  uStack_70 = (undefined4)uStack_88;
                    /* try { // try from 00cac754 to 00cac75b has its CatchHandler @ 00cacc1c */
  FUN_0070e558(local_d8 + 8,&local_78);
  FUN_0121c4d4(&local_90);
  FUN_0122c6f4(&local_108);
                    /* try { // try from 00cac770 to 00cac77f has its CatchHandler @ 00cacd50 */
  puVar4 = (undefined8 *)FUN_00cb779c(*param_2);
  puVar5 = operator_new(0x60);
  *puVar5 = &PTR_LAB_013e35c0;
  puVar5[1] = 0x100000001;
  puVar5[3] = 0;
  puVar5[2] = 0;
  puVar5[5] = 0;
  puVar5[4] = 0;
  puVar5[7] = 0;
  puVar5[6] = 0;
  puVar5[9] = 0;
  puVar5[8] = 0;
  *(undefined8 *)((long)puVar5 + 0x57) = 0;
  *(undefined8 *)((long)puVar5 + 0x4f) = 0;
  puVar5[9] = *puVar4;
  lVar10 = puVar4[1];
  puVar5[10] = lVar10;
  if (lVar10 == 0) {
    local_108 = puVar5 + 2;
    plVar6 = *(long **)(param_5 + 0x28);
    uStack_100 = puVar5;
    if (plVar6 == (long *)0x0) goto LAB_00cac844;
  }
  else {
    FUN_013a0a00(1,lVar10 + 8);
    local_108 = puVar5 + 2;
    plVar6 = *(long **)(param_5 + 0x28);
    plVar9 = (long *)puVar5[8];
    uStack_100 = puVar5;
    if (plVar9 == plVar6) goto LAB_00cac844;
    if (plVar9 != (long *)0x0) {
                    /* try { // try from 00cac7f4 to 00cac83b has its CatchHandler @ 00cacd40 */
      (**(code **)(*plVar9 + 0x18))(plVar9,puVar5 + 3);
      plVar6 = *(long **)(param_5 + 0x28);
      puVar5[8] = 0;
    }
  }
  if (plVar6 != (long *)0x0) {
    uVar3 = (**(code **)(*plVar6 + 0x10))(plVar6,puVar5 + 3);
    puVar5[8] = uVar3;
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
LAB_00cac844:
  local_110 = local_d8;
  lVar10 = *param_2;
  local_d8 = (void *)0x0;
  FUN_013a0a00(1,(long)puVar5 + 0xc);
  uStack_120 = 0;
  uStack_128 = 0;
  local_121 = 0;
  local_140 = &PTR_LAB_013e35e8;
                    /* try { // try from 00cac87c to 00cac88f has its CatchHandler @ 00cacc04 */
  puStack_138 = puVar5 + 2;
  local_130 = puVar5;
  local_118 = (long *)&local_140;
  FUN_00cb7b7c(&local_78,lVar10,&local_110,&local_140);
  plVar6 = local_78;
  local_78 = (long *)0x0;
  plVar9 = (long *)*local_108;
  *local_108 = (long)plVar6;
  if ((plVar9 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar2 == 1)) {
                    /* try { // try from 00cac8c4 to 00cac8cb has its CatchHandler @ 00cacbd4 */
    (**(code **)(*plVar9 + 0x10))(plVar9);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar9 + 8))(plVar9);
    }
  }
  plVar6 = local_78;
  if ((local_78 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_78 + 1), iVar2 == 1)) {
                    /* try { // try from 00cac914 to 00cac91b has its CatchHandler @ 00cacbd0 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if (local_118 != (long *)0x0) {
                    /* try { // try from 00cac950 to 00cac957 has its CatchHandler @ 00cacbf8 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
  plVar6 = local_110;
  if (local_110 != (long *)0x0) {
    FUN_00cae444(local_110);
    operator_delete(plVar6);
  }
  local_110 = (long *)0xffffffffffffffff;
  if (*local_108 == 0) {
                    /* try { // try from 00cac988 to 00cac98f has its CatchHandler @ 00cacd40 */
    FUN_00cace28(local_108,0);
  }
  plVar6 = local_d8;
  *param_1 = uStack_100;
  if (local_d8 != (void *)0x0) {
    FUN_00cae444(local_d8);
    operator_delete(plVar6);
  }
  return;
}

