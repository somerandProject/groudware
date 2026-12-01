// rea decompile_all
// name: FUN_010c8118
// address: 0x10c8118
// body: available
// range: 0x10c8118-0x10c8733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c8118(long param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  short *psVar11;
  void *pvVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  undefined8 uVar17;
  void *local_158;
  undefined **local_150;
  long lStack_148;
  code *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  void *local_120;
  long local_118;
  int local_110;
  void *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long *local_80;
  undefined1 auStack_78 [24];
  
  local_80 = (long *)(*(long *)(param_1 + 0xf8) + (long)param_2 * 8);
  pvVar12 = (void *)*local_80;
  if (*(long *)((long)pvVar12 + 0xb0) != 0) {
    return;
  }
  if (*(long *)((long)pvVar12 + 0xb8) != 0) {
    return;
  }
  local_118 = *(long *)(param_1 + 0xf8) + ((long)param_2 + 1) * 8;
  local_110 = *(int *)(param_1 + 0x100) - (int)((long)param_2 + 1);
  auStack_78._0_4_ = *(int *)(param_1 + 0x100) - param_2;
  local_e8 = pvVar12;
  FUN_010ce4a0(&local_80,&local_118);
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
  lVar14 = (long)*(int *)((long)pvVar12 + 0x40);
  if (*(int *)((long)pvVar12 + 0x40) == 0) {
    uVar5 = 0;
    uVar13 = 0;
  }
  else {
    do {
      lVar6 = *(long *)((long)pvVar12 + 0x38);
      lVar14 = lVar14 + -1;
      puVar16 = (uint *)(lVar6 + lVar14 * 0x38 + 0x10);
      uVar5 = *puVar16;
      if (uVar5 == 0) {
        bVar2 = false;
      }
      else {
        uVar13 = *(uint *)((long)pvVar12 + 0x60);
        if ((int)uVar13 < 1) {
          uVar8 = 0;
          if (uVar13 != 0) goto LAB_010c8230;
LAB_010c8240:
          uVar8 = uVar13;
        }
        else {
          uVar8 = 0;
          uVar9 = uVar13;
          do {
            uVar1 = uVar9 >> 1;
            if (*(uint *)(*(long *)((long)pvVar12 + 0x58) + (long)(int)(uVar1 + uVar8) * 4) < uVar5)
            {
              uVar8 = uVar1 + uVar8 + 1;
              uVar1 = uVar9 + ~uVar1;
            }
            uVar9 = uVar1;
          } while (0 < (int)uVar1);
          if (uVar8 == uVar13) goto LAB_010c8240;
LAB_010c8230:
          if (*(uint *)(*(long *)((long)pvVar12 + 0x58) + (long)(int)uVar8 * 4) != uVar5)
          goto LAB_010c8240;
        }
        bVar2 = uVar8 != uVar13;
      }
      lVar10 = lVar6 + lVar14 * 0x38;
      psVar11 = (short *)(lVar10 + 0x14);
      if (((((*psVar11 == 0) && (*(short *)(lVar6 + lVar14 * 0x38 + 0x16) == 0)) &&
           (*(short *)(lVar6 + lVar14 * 0x38 + 0x18) == 0)) &&
          ((*(short *)(lVar6 + lVar14 * 0x38 + 0x1a) == 0 &&
           (*(short *)(lVar6 + lVar14 * 0x38 + 0x1c) == 0)))) &&
         ((*(short *)(lVar6 + lVar14 * 0x38 + 0x1e) == 0 &&
          ((*(short *)(lVar6 + lVar14 * 0x38 + 0x20) == 0 &&
           (*(short *)(lVar6 + lVar14 * 0x38 + 0x22) == 0)))))) {
        bVar3 = false;
      }
      else {
                    /* try { // try from 010c82f4 to 010c82ff has its CatchHandler @ 010c8788 */
        iVar4 = FUN_010d40a8((long)pvVar12 + 0x68,psVar11);
        bVar3 = iVar4 != *(int *)((long)pvVar12 + 0x70);
      }
      if (bVar2) {
        *puVar16 = 0;
      }
      if (bVar3) {
        *(undefined8 *)(lVar10 + 0x1c) = 0;
        psVar11[0] = 0;
        psVar11[1] = 0;
        psVar11[2] = 0;
        psVar11[3] = 0;
      }
    } while ((int)lVar14 != 0);
    uVar13 = *(uint *)((long)pvVar12 + 0x40);
    uVar15 = (ulong)uVar13;
    if (uVar13 == 0) goto LAB_010c8464;
    lVar6 = *(long *)((long)pvVar12 + 0x38);
    uVar5 = 0;
    lVar14 = lVar6 + 0x28;
    do {
      if (((((*(int *)(lVar14 + -0x18) != 0) || (*(short *)(lVar14 + -0x14) != 0)) ||
           (*(short *)(lVar14 + -0x12) != 0)) ||
          (((*(short *)(lVar14 + -0x10) != 0 || (*(short *)(lVar14 + -0xe) != 0)) ||
           ((*(short *)(lVar14 + -0xc) != 0 ||
            ((*(short *)(lVar14 + -10) != 0 || (*(short *)(lVar14 + -8) != 0)))))))) ||
         (*(short *)(lVar14 + -6) != 0)) {
        lVar10 = lVar6 + (long)(int)uVar5 * 0x38;
        uVar5 = uVar5 + 1;
        FUN_0121cd54(lVar10,lVar14 + -0x28,0,0x7fffffff);
        uVar17 = *(undefined8 *)(lVar14 + -0x18);
        uVar7 = *(undefined8 *)(lVar14 + -10);
        *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar14 + -0x10);
        *(undefined8 *)(lVar10 + 0x10) = uVar17;
        *(undefined8 *)(lVar10 + 0x1e) = uVar7;
        FUN_0121cd54(lVar10 + 0x28,lVar14,0,0x7fffffff);
      }
      lVar14 = lVar14 + 0x38;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  if (uVar13 != uVar5) {
    iVar4 = uVar5 - uVar13;
    do {
      lVar14 = (long)*(int *)((long)pvVar12 + 0x40) + -1;
      lVar6 = *(long *)((long)pvVar12 + 0x38) + lVar14 * 0x38;
      *(int *)((long)pvVar12 + 0x40) = (int)lVar14;
      FUN_0121c4d4(lVar6 + 0x28);
      FUN_0121c4d4(lVar6);
      bVar2 = iVar4 != -1;
      iVar4 = iVar4 + 1;
    } while (bVar2);
  }
LAB_010c8464:
  if (*(int *)((long)pvVar12 + 0x40) == 0) {
    local_e8 = (void *)0x0;
    *(undefined4 *)((long)pvVar12 + 0xc0) = 4;
                    /* try { // try from 010c86d8 to 010c86e3 has its CatchHandler @ 010c8734 */
    local_158 = pvVar12;
    FUN_010c2d78(param_1,&local_158);
    pvVar12 = local_158;
    if (local_158 != (void *)0x0) {
      FUN_010cdbe4(local_158);
      operator_delete(pvVar12);
    }
  }
  else {
    local_80 = (long *)(auStack_78 + 4);
    auStack_78._0_8_ = 0;
                    /* try { // try from 010c8478 to 010c84a3 has its CatchHandler @ 010c8768 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x5b20000002f,
                 &local_80,0,uVar7);
    FUN_0121c4d4(&local_80);
    lVar14 = local_118;
    if (local_118 != 0) {
      local_80 = (long *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      auStack_78._0_8_ = auStack_78._0_8_ & 0xffffffff00000000;
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010c84e4 to 010c85d3 has its CatchHandler @ 010c8778 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      lVar14 = lVar14 + 0x40;
      uStack_a8 = auStack_78._0_8_;
      local_b0 = local_80;
      FUN_0117db64(lVar14,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x34;
      local_c0 = "ali::network::dns::client::nameserver_query_complete";
      local_d0 = local_90;
      FUN_0117d7a0(lVar14,&local_c0,&local_d0);
      FUN_0117dc58(lVar14,&local_e0);
      lVar14 = local_118;
      local_e0 = &DAT_0029b1fb;
      local_80 = (long *)0x0;
      auStack_78._0_8_ = auStack_78._0_8_ & 0xffffffff00000000;
      uStack_d8 = 3;
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = (undefined *)0x0;
      uStack_88 = 0;
      local_a0 = &DAT_0029b1fb;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      lVar14 = lVar14 + 0x40;
      uStack_a8 = auStack_78._0_8_;
      local_b0 = local_80;
      FUN_0117db64(lVar14,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x23;
      local_c0 = "\nResubmitting modified transaction.";
      local_d0 = local_90;
      FUN_0117d7a0(lVar14,&local_c0,&local_d0);
      FUN_0117dc58(lVar14,&local_e0);
      local_90 = &DAT_0029b1fb;
      auStack_78._0_4_ = 10;
      local_80 = (long *)0x279cb3;
      uStack_88 = 3;
                    /* try { // try from 010c85f8 to 010c8607 has its CatchHandler @ 010c874c */
      uVar7 = FUN_00a01164(&local_118,&local_80,&local_90,(long)pvVar12 + 8);
      FUN_010bc52c(&local_a0,(long)pvVar12 + 0x10);
      auStack_78._0_4_ = 10;
      local_90 = &DAT_0029b1fb;
      uStack_88 = 3;
      local_80 = (long *)0x2a98c7;
                    /* try { // try from 010c8630 to 010c8643 has its CatchHandler @ 010c8748 */
      FUN_008bcf9c(uVar7,&local_80,&local_90,&local_a0);
    }
    FUN_0109275c(&local_118);
    local_e8 = (void *)0x0;
    local_150 = &PTR_FUN_013f3790;
    local_128 = &local_150;
    local_130 = 0;
    uStack_12c = 0;
    local_140 = FUN_010c2d78;
    uStack_138 = 0;
                    /* try { // try from 010c867c to 010c8687 has its CatchHandler @ 010c8750 */
    lStack_148 = param_1;
    local_120 = pvVar12;
    FUN_010c7a6c(*(undefined8 *)(param_1 + 0xf0),&local_120,&local_150);
    if (local_128 != (undefined ***)0x0) {
                    /* try { // try from 010c8698 to 010c869f has its CatchHandler @ 010c8744 */
      (*(code *)(*local_128)[3])(local_128,&local_150);
      local_128 = (undefined ***)0x0;
    }
    pvVar12 = local_120;
    if (local_120 != (void *)0x0) {
      FUN_010cdbe4(local_120);
      operator_delete(pvVar12);
    }
  }
  return;
}

