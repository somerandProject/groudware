// rea decompile_all
// name: FUN_011428f4
// address: 0x11428f4
// body: available
// range: 0x11428f4-0x1143197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011428f4(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 *__s1;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  void *pvVar20;
  ulong uVar21;
  void *pvVar22;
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
  long *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  
  pvVar20 = (void *)*param_2;
  plVar9 = *(long **)((long)pvVar20 + 0x18);
  if ((int)plVar9[1] == 0) {
LAB_01142e38:
    *param_2 = 0;
                    /* try { // try from 01142e40 to 01142e4b has its CatchHandler @ 011431cc */
    local_130 = pvVar20;
    FUN_011431e0(param_1,&local_130);
    if (pvVar20 != (void *)0x0) {
      FUN_00cba970((long)pvVar20 + 0x20);
      FUN_0113ed90((long)pvVar20 + 0x18);
      if (*(long **)((long)pvVar20 + 0x10) != (long *)0x0) {
        (**(code **)(**(long **)((long)pvVar20 + 0x10) + 8))();
      }
      *(undefined8 *)((long)pvVar20 + 0x10) = 0xffffffffffffffff;
      FUN_0121c4d4(pvVar20);
      operator_delete(pvVar20);
    }
    return;
  }
  plVar1 = (long *)(param_1 + 0x238);
  lVar2 = param_1 + 0x160;
  lVar17 = (long)(int)plVar9[1];
  do {
    lVar10 = *plVar9;
    lVar18 = lVar17 + -1;
    lVar11 = lVar10 + lVar18 * 0x40;
    if (((((*(int *)(lVar11 + 0x10) == 0) && (*(short *)(lVar11 + 0x14) == 0)) &&
         (lVar11 = lVar10 + lVar18 * 0x40, *(short *)(lVar11 + 0x16) == 0)) &&
        (((*(short *)(lVar11 + 0x18) == 0 &&
          (lVar11 = lVar10 + lVar18 * 0x40, *(short *)(lVar11 + 0x1a) == 0)) &&
         ((*(short *)(lVar11 + 0x1c) == 0 &&
          ((lVar11 = lVar10 + lVar18 * 0x40, *(short *)(lVar11 + 0x1e) == 0 &&
           (*(short *)(lVar11 + 0x20) == 0)))))))) &&
       (lVar10 = lVar10 + lVar18 * 0x40, *(short *)(lVar10 + 0x22) == 0)) {
      iVar4 = *(int *)(param_1 + 0x240);
      lVar11 = (long)iVar4;
      FUN_0121cbc8(pvVar20,lVar10,0,0x7fffffff);
      uVar3 = *(uint *)(param_1 + 0x240);
      lVar10 = *(long *)(param_1 + 0x238);
      if (uVar3 == 0) {
        puVar14 = (undefined8 *)*param_2;
        iVar19 = 0;
      }
      else {
        puVar14 = (undefined8 *)*param_2;
        uVar21 = 0;
        iVar19 = *(int *)(puVar14 + 1);
        puVar16 = &DAT_002bc31a;
        if ((undefined4 *)*puVar14 != (undefined4 *)0x0) {
          puVar16 = (undefined4 *)*puVar14;
        }
        do {
          puVar12 = *(undefined8 **)(lVar10 + uVar21 * 8);
          puVar15 = (undefined4 *)*puVar12;
          __s1 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            __s1 = puVar15;
          }
          if ((*(int *)(puVar12 + 1) == iVar19) &&
             ((iVar19 == 0 || (iVar6 = memcmp(__s1,puVar16,(long)iVar19), iVar6 == 0))))
          goto LAB_01142a90;
          uVar21 = uVar21 + 1;
        } while (uVar3 != uVar21);
        uVar21 = (ulong)uVar3;
LAB_01142a90:
        iVar19 = (int)uVar21;
      }
      *param_2 = 0;
      if (uVar3 == *(uint *)(param_1 + 0x244)) {
        local_e8 = puVar14;
                    /* try { // try from 01142ab0 to 01142ac7 has its CatchHandler @ 011431a8 */
        FUN_01147290(plVar1,uVar3,0,puVar14,1);
      }
      else {
        *(undefined8 **)(lVar10 + (long)(int)uVar3 * 8) = puVar14;
        *(uint *)(param_1 + 0x240) = uVar3 + 1;
      }
      local_e8 = (undefined8 *)0xffffffffffffffff;
      if (iVar19 < iVar4) {
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                     0x5960000003f,lVar2,0,uVar8);
        plVar9 = local_118;
        if (local_118 != (long *)0x0) {
          local_78 = (long *)0x0;
          iStack_70 = 0;
          uStack_d8 = 3;
          local_e0 = "%{}";
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = "%{}";
                    /* try { // try from 01142f14 to 01142f6f has its CatchHandler @ 011431a4 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,iStack_70);
          plVar9 = plVar9 + 8;
          local_b0 = local_78;
          FUN_0117db64(plVar9,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "ali::network::sip::layer::transport::dns_aaaa";
          local_b8 = 0x2d;
          local_d0 = local_88;
          FUN_0117d7a0(plVar9,&local_c0,&local_d0);
          FUN_0117dc58(plVar9,&local_e0);
          plVar9 = local_118;
          puVar14 = *(undefined8 **)(*plVar1 + (long)iVar19 * 8);
          uStack_d8 = 0x2a;
          local_e0 = "\nStill querying DNS AAAA record for \'%{}\'.";
          uStack_98 = CONCAT44(uStack_d4,0x2a);
          local_78 = (long *)0x0;
          iStack_70 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = "\nStill querying DNS AAAA record for \'%{}\'.";
                    /* try { // try from 01142fa8 to 0114300f has its CatchHandler @ 011431a0 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,iStack_70);
          plVar9 = plVar9 + 8;
          local_b0 = local_78;
          FUN_0117db64(plVar9,&local_b0);
          pcVar13 = (char *)*puVar14;
          local_b8 = *(undefined4 *)(puVar14 + 1);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "";
          if (pcVar13 != (char *)0x0) {
            local_c0 = pcVar13;
          }
          local_d0 = local_88;
          FUN_0117d7a0(plVar9,&local_c0,&local_d0);
          FUN_0117dc58(plVar9,&local_e0);
        }
LAB_0114318c:
        FUN_0109275c(&local_118);
        return;
      }
      if (*(char *)(param_1 + 0x213) == '\0') {
        uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x238) + lVar11 * 8);
        FUN_0114458c(&local_118,param_1,uVar8,uVar8,param_1,&LAB_01143d50,0);
      }
      else {
        puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x238) + lVar11 * 8);
        puVar16 = (undefined4 *)*puVar14;
        local_120 = *(undefined4 *)(puVar14 + 1);
        local_128 = &DAT_002bc31a;
        if (puVar16 != (undefined4 *)0x0) {
          local_128 = puVar16;
        }
        FUN_01143c44(&local_118,*(undefined8 *)(param_1 + 0x170),&local_128,
                     *(undefined8 *)(*(long *)(param_1 + 0x238) + lVar11 * 8),param_1,&LAB_01143d50,
                     0);
      }
      plVar9 = local_118;
      lVar10 = *(long *)(*plVar1 + lVar11 * 8);
      local_118 = (long *)0x0;
      plVar7 = *(long **)(lVar10 + 0x10);
      *(long **)(lVar10 + 0x10) = plVar9;
      if (((plVar7 != plVar9) && (plVar7 != (long *)0x0)) &&
         ((**(code **)(*plVar7 + 8))(), local_118 != (long *)0x0)) {
        (**(code **)(*local_118 + 8))();
      }
      if (*(long *)(*(long *)(*plVar1 + lVar11 * 8) + 0x10) != 0) {
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                     0x5c20000003f,lVar2,0,uVar8);
        plVar9 = local_118;
        if (local_118 != (long *)0x0) {
          local_78 = (long *)0x0;
          iStack_70 = 0;
          uStack_d8 = 3;
          local_e0 = "%{}";
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = "%{}";
                    /* try { // try from 01143074 to 011430cf has its CatchHandler @ 0114319c */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,iStack_70);
          plVar9 = plVar9 + 8;
          local_b0 = local_78;
          FUN_0117db64(plVar9,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "ali::network::sip::layer::transport::dns_aaaa";
          local_b8 = 0x2d;
          local_d0 = local_88;
          FUN_0117d7a0(plVar9,&local_c0,&local_d0);
          FUN_0117dc58(plVar9,&local_e0);
          plVar9 = local_118;
          bVar5 = *(char *)(param_1 + 0x213) != '\0';
          local_e0 = "\nSkipping DNS AAAA query for \'%{}\'.";
          if (bVar5) {
            local_e0 = "\nQuerying DNS AAAA record for \'%{}\'.";
          }
          uStack_d8 = 0x23;
          if (bVar5) {
            uStack_d8 = 0x24;
          }
          puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x238) + lVar11 * 8);
          uStack_98 = CONCAT44(uStack_d4,uStack_d8);
          local_78 = (long *)0x0;
          iStack_70 = 0;
          local_88 = 0;
          uStack_80 = 0;
                    /* try { // try from 01143124 to 0114318b has its CatchHandler @ 01143198 */
          local_a0 = local_e0;
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,iStack_70);
          plVar9 = plVar9 + 8;
          local_b0 = local_78;
          FUN_0117db64(plVar9,&local_b0);
          pcVar13 = (char *)*puVar14;
          local_b8 = *(undefined4 *)(puVar14 + 1);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "";
          if (pcVar13 != (char *)0x0) {
            local_c0 = pcVar13;
          }
          local_d0 = local_88;
          FUN_0117d7a0(plVar9,&local_c0,&local_d0);
          FUN_0117dc58(plVar9,&local_e0);
        }
        goto LAB_0114318c;
      }
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_118,"/builds/master/acrobits/ali/src/ali_net_sip_layer_transport.cpp",
                   0x5b40000003f,lVar2,0,uVar8);
      plVar9 = local_118;
      if (local_118 != (long *)0x0) {
        local_78 = (long *)0x0;
        iStack_70 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "%{}";
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_a0 = "%{}";
                    /* try { // try from 01142c2c to 01142c87 has its CatchHandler @ 011431b8 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        plVar9 = plVar9 + 8;
        local_b0 = local_78;
        FUN_0117db64(plVar9,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "ali::network::sip::layer::transport::dns_aaaa";
        local_b8 = 0x2d;
        local_d0 = local_88;
        FUN_0117d7a0(plVar9,&local_c0,&local_d0);
        FUN_0117dc58(plVar9,&local_e0);
        plVar9 = local_118;
        puVar14 = *(undefined8 **)(*plVar1 + lVar11 * 8);
        local_78 = (long *)0x0;
        iStack_70 = 0;
        local_88 = 0;
        local_e0 = "\nCannot initiate DNS AAAA query for \'%{}\'.";
        uStack_80 = 0;
        uStack_d8 = 0x2a;
        uStack_98 = CONCAT44(uStack_d4,0x2a);
        local_a0 = "\nCannot initiate DNS AAAA query for \'%{}\'.";
                    /* try { // try from 01142cc4 to 01142d2b has its CatchHandler @ 011431b4 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        plVar9 = plVar9 + 8;
        local_b0 = local_78;
        FUN_0117db64(plVar9,&local_b0);
        pcVar13 = (char *)*puVar14;
        local_b8 = *(undefined4 *)(puVar14 + 1);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (pcVar13 != (char *)0x0) {
          local_c0 = pcVar13;
        }
        local_d0 = local_88;
        FUN_0117d7a0(plVar9,&local_c0,&local_d0);
        FUN_0117dc58(plVar9,&local_e0);
      }
      FUN_0109275c(&local_118);
      local_78 = (long *)(*(long *)(param_1 + 0x238) + lVar11 * 8);
      iStack_70 = *(int *)(param_1 + 0x240) - iVar4;
      local_110 = *(int *)(param_1 + 0x240) - (iVar4 + 1);
      local_118 = (long *)(*(long *)(param_1 + 0x238) + (long)(iVar4 + 1) * 8);
      pvVar20 = (void *)*local_78;
      FUN_01147a3c(&local_78,&local_118);
      *(int *)(param_1 + 0x240) = *(int *)(param_1 + 0x240) + -1;
      pvVar22 = (void *)*param_2;
      *param_2 = (long)pvVar20;
      if ((pvVar22 != pvVar20) && (pvVar22 != (void *)0x0)) {
        FUN_00cba970((long)pvVar22 + 0x20);
        FUN_0113ed90((long)pvVar22 + 0x18);
        if (*(long **)((long)pvVar22 + 0x10) != (long *)0x0) {
          (**(code **)(**(long **)((long)pvVar22 + 0x10) + 8))();
        }
        *(undefined8 *)((long)pvVar22 + 0x10) = 0xffffffffffffffff;
        FUN_0121c4d4(pvVar22);
        operator_delete(pvVar22);
        pvVar20 = (void *)*param_2;
      }
      plVar9 = *(long **)((long)pvVar20 + 0x18);
      iVar4 = (int)plVar9[1] - (int)lVar17;
      iVar19 = (int)plVar9[1] - (int)lVar18;
      if (iVar19 <= iVar4) {
        iVar4 = iVar19;
      }
      FUN_01148280(*plVar9 + lVar18 * 0x40,*plVar9 + lVar17 * 0x40,iVar4);
      lVar11 = (long)(int)plVar9[1] + -1;
      lVar17 = *plVar9 + lVar11 * 0x40;
      *(int *)(plVar9 + 1) = (int)lVar11;
      FUN_0121c4d4(lVar17 + 0x28);
      FUN_0121c4d4(lVar17);
    }
    pvVar20 = (void *)*param_2;
    if ((int)lVar18 == 0) goto LAB_01142e38;
    plVar9 = *(long **)((long)pvVar20 + 0x18);
    lVar17 = lVar18;
  } while( true );
}

