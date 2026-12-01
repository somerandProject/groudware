// rea decompile_all
// name: FUN_0113ef94
// address: 0x113ef94
// body: available
// range: 0x113ef94-0x113f783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113ef94(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 *__s1;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *pvVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  int iVar16;
  ulong uVar17;
  void *local_138;
  void *local_130;
  undefined4 *local_128;
  undefined4 local_120;
  long *local_118;
  int local_110;
  undefined8 *local_e8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  pvVar12 = (void *)*param_2;
  iVar7 = (int)(*(long **)((long)pvVar12 + 0x18))[1];
  if (iVar7 != 0) {
    lVar15 = **(long **)((long)pvVar12 + 0x18) + (long)iVar7 * 0x40;
    do {
      if ((((*(int *)(lVar15 + -0x30) == 0) && (*(short *)(lVar15 + -0x2c) == 0)) &&
          (*(short *)(lVar15 + -0x2a) == 0)) &&
         ((((*(short *)(lVar15 + -0x28) == 0 && (*(short *)(lVar15 + -0x26) == 0)) &&
           ((*(short *)(lVar15 + -0x24) == 0 &&
            ((*(short *)(lVar15 + -0x22) == 0 && (*(short *)(lVar15 + -0x20) == 0)))))) &&
          (*(short *)(lVar15 + -0x1e) == 0)))) {
        iVar7 = *(int *)(param_1 + 0x230);
        lVar13 = (long)iVar7;
        FUN_0121cbc8(pvVar12,lVar15 + -0x40,0,0x7fffffff);
        uVar3 = *(uint *)(param_1 + 0x230);
        lVar15 = *(long *)(param_1 + 0x228);
        if (uVar3 == 0) {
          puVar14 = (undefined8 *)*param_2;
          iVar16 = 0;
          goto LAB_0113f1a0;
        }
        puVar14 = (undefined8 *)*param_2;
        uVar17 = 0;
        iVar16 = *(int *)(puVar14 + 1);
        puVar11 = &DAT_002bc31a;
        if ((undefined4 *)*puVar14 != (undefined4 *)0x0) {
          puVar11 = (undefined4 *)*puVar14;
        }
        goto LAB_0113f154;
      }
      iVar7 = iVar7 + -1;
      lVar15 = lVar15 + -0x40;
    } while (iVar7 != 0);
  }
  *param_2 = 0;
                    /* try { // try from 0113f0d4 to 0113f0df has its CatchHandler @ 0113f7c4 */
  local_138 = pvVar12;
  FUN_011431e0(param_1,&local_138);
  if (pvVar12 == (void *)0x0) {
    return;
  }
  FUN_00cba970((long)pvVar12 + 0x20);
  FUN_0113ed90((long)pvVar12 + 0x18);
  if (*(long **)((long)pvVar12 + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)((long)pvVar12 + 0x10) + 8))();
  }
  *(undefined8 *)((long)pvVar12 + 0x10) = 0xffffffffffffffff;
  FUN_0121c4d4(pvVar12);
  operator_delete(pvVar12);
  return;
  while (uVar17 = uVar17 + 1, uVar3 != uVar17) {
LAB_0113f154:
    puVar8 = *(undefined8 **)(lVar15 + uVar17 * 8);
    puVar10 = (undefined4 *)*puVar8;
    __s1 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      __s1 = puVar10;
    }
    if ((*(int *)(puVar8 + 1) == iVar16) &&
       ((iVar16 == 0 || (iVar4 = memcmp(__s1,puVar11,(long)iVar16), iVar4 == 0))))
    goto LAB_0113f19c;
  }
  uVar17 = (ulong)uVar3;
LAB_0113f19c:
  iVar16 = (int)uVar17;
LAB_0113f1a0:
  *param_2 = 0;
  plVar1 = (long *)(param_1 + 0x228);
  if (uVar3 == *(uint *)(param_1 + 0x234)) {
    local_e8 = puVar14;
                    /* try { // try from 0113f1b8 to 0113f1cf has its CatchHandler @ 0113f798 */
    FUN_01147290(plVar1,uVar3,0,puVar14,1);
  }
  else {
    *(undefined8 **)(lVar15 + (long)(int)uVar3 * 8) = puVar14;
    *(uint *)(param_1 + 0x230) = uVar3 + 1;
  }
  local_e8 = (undefined8 *)0xffffffffffffffff;
  if (iVar16 < iVar7) {
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                 0x4f10000003f,param_1 + 0x160,0,uVar5);
    plVar2 = local_118;
    if (local_118 != (long *)0x0) {
      local_80 = (undefined8 *)0x0;
      iStack_78 = 0;
      uStack_d8 = 3;
      local_e0 = "%{}";
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = "%{}";
                    /* try { // try from 0113f254 to 0113f2b7 has its CatchHandler @ 0113f7b0 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,iStack_78);
      plVar2 = plVar2 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x2a;
      local_c0 = "ali::network::sip::layer::transport::dns_a";
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
      plVar2 = local_118;
      puVar14 = *(undefined8 **)(*plVar1 + (long)iVar16 * 8);
      uStack_d8 = 0x27;
      local_e0 = "\nStill querying DNS A record for \'%{}\'.";
      uStack_98 = CONCAT44(uStack_d4,0x27);
      local_80 = (undefined8 *)0x0;
      iStack_78 = 0;
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = "\nStill querying DNS A record for \'%{}\'.";
                    /* try { // try from 0113f2f0 to 0113f357 has its CatchHandler @ 0113f7ac */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,iStack_78);
      plVar2 = plVar2 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      pcVar9 = (char *)*puVar14;
      local_b8 = *(undefined4 *)(puVar14 + 1);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (pcVar9 != (char *)0x0) {
        local_c0 = pcVar9;
      }
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
    }
  }
  else {
    lVar15 = lVar13 * 8;
    puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x228) + lVar15);
    puVar11 = (undefined4 *)*puVar14;
    local_120 = *(undefined4 *)(puVar14 + 1);
    local_128 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_128 = puVar11;
    }
    FUN_011420cc(&local_118,*(undefined8 *)(param_1 + 0x170),&local_128,
                 *(undefined8 *)(*(long *)(param_1 + 0x228) + lVar15),param_1,&LAB_011421d8,0);
    plVar2 = local_118;
    lVar15 = *(long *)(*(long *)(param_1 + 0x228) + lVar15);
    local_118 = (long *)0x0;
    plVar6 = *(long **)(lVar15 + 0x10);
    *(long **)(lVar15 + 0x10) = plVar2;
    if (((plVar6 != plVar2) && (plVar6 != (long *)0x0)) &&
       ((**(code **)(*plVar6 + 8))(), local_118 != (long *)0x0)) {
      (**(code **)(*local_118 + 8))();
    }
    if (*(long *)(*(long *)(*plVar1 + lVar13 * 8) + 0x10) == 0) {
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                   0x5060000003f,param_1 + 0x160,0,uVar5);
      plVar2 = local_118;
      if (local_118 != (long *)0x0) {
        local_80 = (undefined8 *)0x0;
        iStack_78 = 0;
        uStack_d8 = 3;
        local_e0 = "%{}";
        uStack_98 = CONCAT44(uStack_d4,3);
        local_90 = 0;
        uStack_88 = 0;
        local_a0 = "%{}";
                    /* try { // try from 0113f5d0 to 0113f633 has its CatchHandler @ 0113f794 */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_74,iStack_78);
        plVar2 = plVar2 + 8;
        local_b0 = local_80;
        FUN_0117db64(plVar2,&local_b0);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_b8 = 0x2a;
        local_c0 = "ali::network::sip::layer::transport::dns_a";
        local_d0 = local_90;
        FUN_0117d7a0(plVar2,&local_c0,&local_d0);
        FUN_0117dc58(plVar2,&local_e0);
        plVar2 = local_118;
        puVar14 = *(undefined8 **)(*plVar1 + lVar13 * 8);
        uStack_d8 = 0x27;
        local_e0 = "\nCannot initiate DNS A query for \'%{}\'.";
        uStack_98 = CONCAT44(uStack_d4,0x27);
        local_80 = (undefined8 *)0x0;
        iStack_78 = 0;
        local_90 = 0;
        uStack_88 = 0;
        local_a0 = "\nCannot initiate DNS A query for \'%{}\'.";
                    /* try { // try from 0113f66c to 0113f6d3 has its CatchHandler @ 0113f790 */
        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_74,iStack_78);
        plVar2 = plVar2 + 8;
        local_b0 = local_80;
        FUN_0117db64(plVar2,&local_b0);
        pcVar9 = (char *)*puVar14;
        local_b8 = *(undefined4 *)(puVar14 + 1);
        uStack_c8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = "";
        if (pcVar9 != (char *)0x0) {
          local_c0 = pcVar9;
        }
        local_d0 = local_90;
        FUN_0117d7a0(plVar2,&local_c0,&local_d0);
        FUN_0117dc58(plVar2,&local_e0);
      }
      FUN_0109275c(&local_118);
      local_80 = (undefined8 *)(*(long *)(param_1 + 0x228) + lVar13 * 8);
      local_118 = (long *)(*(long *)(param_1 + 0x228) + (long)(iVar7 + 1) * 8);
      iStack_78 = *(int *)(param_1 + 0x230) - iVar7;
      local_110 = *(int *)(param_1 + 0x230) - (iVar7 + 1);
      local_130 = (void *)*local_80;
      FUN_01147a3c(&local_80,&local_118);
      *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + -1;
                    /* try { // try from 0113f728 to 0113f733 has its CatchHandler @ 0113f784 */
      FUN_011428f4(param_1,&local_130);
      pvVar12 = local_130;
      if (local_130 == (void *)0x0) {
        return;
      }
      FUN_00cba970((long)local_130 + 0x20);
      FUN_0113ed90((long)pvVar12 + 0x18);
      if (*(long **)((long)pvVar12 + 0x10) != (long *)0x0) {
        (**(code **)(**(long **)((long)pvVar12 + 0x10) + 8))();
      }
      *(undefined8 *)((long)pvVar12 + 0x10) = 0xffffffffffffffff;
      FUN_0121c4d4(pvVar12);
      operator_delete(pvVar12);
      return;
    }
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                 0x5100000003f,param_1 + 0x160,0,uVar5);
    plVar2 = local_118;
    if (local_118 != (long *)0x0) {
      local_80 = (undefined8 *)0x0;
      iStack_78 = 0;
      uStack_d8 = 3;
      local_e0 = "%{}";
      uStack_98 = CONCAT44(uStack_d4,3);
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = "%{}";
                    /* try { // try from 0113f45c to 0113f4bf has its CatchHandler @ 0113f7a8 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,iStack_78);
      plVar2 = plVar2 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_b8 = 0x2a;
      local_c0 = "ali::network::sip::layer::transport::dns_a";
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
      plVar2 = local_118;
      puVar14 = *(undefined8 **)(*plVar1 + lVar13 * 8);
      uStack_d8 = 0x21;
      local_e0 = "\nQuerying DNS A record for \'%{}\'.";
      uStack_98 = CONCAT44(uStack_d4,0x21);
      local_80 = (undefined8 *)0x0;
      iStack_78 = 0;
      local_90 = 0;
      uStack_88 = 0;
      local_a0 = "\nQuerying DNS A record for \'%{}\'.";
                    /* try { // try from 0113f4f8 to 0113f55f has its CatchHandler @ 0113f7a4 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_74,iStack_78);
      plVar2 = plVar2 + 8;
      local_b0 = local_80;
      FUN_0117db64(plVar2,&local_b0);
      pcVar9 = (char *)*puVar14;
      local_b8 = *(undefined4 *)(puVar14 + 1);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (pcVar9 != (char *)0x0) {
        local_c0 = pcVar9;
      }
      local_d0 = local_90;
      FUN_0117d7a0(plVar2,&local_c0,&local_d0);
      FUN_0117dc58(plVar2,&local_e0);
    }
  }
  FUN_0109275c(&local_118);
  return;
}

