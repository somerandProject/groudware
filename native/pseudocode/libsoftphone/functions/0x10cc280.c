// rea decompile_all
// name: FUN_010cc280
// address: 0x10cc280
// body: available
// range: 0x10cc280-0x10cca23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010cc280(long param_1,int *param_2,long *param_3,long *param_4,long *param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char **ppcVar3;
  byte bVar4;
  byte bVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  long *plVar24;
  long *plVar25;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  void *local_160;
  long *local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined *local_140;
  undefined4 local_138;
  int local_12c;
  long local_128;
  undefined8 local_120;
  int local_118 [2];
  long local_110 [6];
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
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  local_78 = (char *)((long)&uStack_70 + 4);
  uStack_70 = 0;
                    /* try { // try from 010cc2c0 to 010cc2eb has its CatchHandler @ 010cca5c */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0xa220000002f,&local_78,0
               ,uVar9);
  FUN_0121c4d4(&local_78);
  lVar23 = local_110[0];
  local_128 = (long)&local_120 + 4;
  local_12c = 0;
  local_120 = 0;
  local_118[0] = -1;
  if (local_110[0] != 0) {
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 010cc344 to 010cc433 has its CatchHandler @ 010cca74 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar23 = lVar23 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar23,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x2d;
    local_c0 = "ali::network::dns::client::finish_transaction";
    local_d0 = local_88;
    FUN_0117d7a0(lVar23,&local_c0,&local_d0);
    FUN_0117dc58(lVar23,&local_e0);
    lVar23 = local_110[0];
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar23 = lVar23 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar23,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x16;
    local_c0 = "\nTransaction finished.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar23,&local_c0,&local_d0);
    FUN_0117dc58(lVar23,&local_e0);
    FUN_010bc52c(&local_a0,param_2 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 10;
    local_78 = "Query Type";
    uStack_80 = 3;
                    /* try { // try from 010cc460 to 010cc473 has its CatchHandler @ 010cca48 */
    uVar9 = FUN_008bcf9c(local_110,&local_78,&local_88,&local_a0);
    uVar11 = param_2[0x30];
    if (uVar11 < 5) {
      local_b0 = (&PTR_s_Success_013f3908)[(int)uVar11];
      uVar15 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar11 * 4);
    }
    else {
      uVar15 = 3;
      local_b0 = "!!!";
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar15);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70._0_4_ = 6;
    local_78 = "Result";
                    /* try { // try from 010cc4d0 to 010cc4df has its CatchHandler @ 010cca44 */
    uVar9 = FUN_008bcf9c(uVar9,&local_78,&local_88,&local_b0);
                    /* try { // try from 010cc4e4 to 010cc4ef has its CatchHandler @ 010cca40 */
    FUN_010cd678(&local_c0,param_5);
    local_88 = &DAT_0029b1fb;
    uStack_70 = CONCAT44(uStack_70._4_4_,8);
    local_78 = "Response";
    uStack_80 = 3;
                    /* try { // try from 010cc510 to 010cc523 has its CatchHandler @ 010cca30 */
    FUN_008ad3f0(uVar9,&local_78,&local_88,&local_c0);
    FUN_0121c4d4(&local_c0);
  }
  if ((int)param_4[3] != 0) {
    uVar20 = 0;
    do {
      puVar1 = (undefined8 *)(param_4[2] + uVar20 * 0x10);
      if (*(int *)(puVar1 + 1) == *param_2) {
        if (local_110[0] != 0) {
          if ((int)local_120 != 0) {
            local_140 = &DAT_002ad897;
            local_138 = 1;
                    /* try { // try from 010cc5ac to 010cc5b7 has its CatchHandler @ 010cca70 */
            FUN_0121d03c(&local_128,&local_140);
          }
          puVar12 = (undefined4 *)*puVar1;
          local_150 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_150 = puVar12;
          }
          local_148 = puVar12[-1];
                    /* try { // try from 010cc5d0 to 010cc5db has its CatchHandler @ 010cca78 */
          FUN_0121d03c(&local_128,&local_150);
        }
                    /* try { // try from 010cc5dc to 010cc5e7 has its CatchHandler @ 010ccaa8 */
        iVar7 = FUN_010d2050(param_3,puVar1);
        if ((iVar7 == (int)param_3[1]) ||
           (plVar22 = *(long **)(*param_3 + (long)iVar7 * 0x10 + 8), plVar22 == (long *)0x0)) {
                    /* try { // try from 010cc60c to 010cc613 has its CatchHandler @ 010ccaa4 */
          plVar22 = operator_new(0x28);
          *plVar22 = -1;
                    /* try { // try from 010cc620 to 010cc623 has its CatchHandler @ 010cca94 */
          FUN_01236c64(plVar22 + 1);
          plVar22[3] = 0;
          plVar22[4] = 0;
          local_78 = (char *)0x0;
                    /* try { // try from 010cc630 to 010cc63f has its CatchHandler @ 010cca7c */
          local_158 = plVar22;
          FUN_010d8f98(param_3,puVar1,&local_158);
          plVar25 = local_158;
          if (local_158 == (long *)0x0) {
            local_158 = (long *)0xffffffffffffffff;
          }
          else {
            plVar24 = (long *)local_158[4];
            if ((plVar24 != (long *)0x0) &&
               (iVar7 = FUN_013a0a00(0xffffffff,plVar24 + 1), iVar7 == 1)) {
                    /* try { // try from 010cc66c to 010cc673 has its CatchHandler @ 010cca54 */
              (**(code **)(*plVar24 + 0x10))(plVar24);
              iVar7 = FUN_013a0a00(0xffffffff,(long)plVar24 + 0xc);
              if (iVar7 == 1) {
                (**(code **)(*plVar24 + 8))(plVar24);
              }
            }
            operator_delete(plVar25);
            pcVar6 = local_78;
            local_158 = (long *)0xffffffffffffffff;
            if (local_78 != (char *)0x0) {
              plVar25 = *(long **)(local_78 + 0x20);
              if ((plVar25 != (long *)0x0) &&
                 (iVar7 = FUN_013a0a00(0xffffffff,plVar25 + 1), iVar7 == 1)) {
                    /* try { // try from 010cc6d4 to 010cc6db has its CatchHandler @ 010cca4c */
                (**(code **)(*plVar25 + 0x10))(plVar25);
                iVar7 = FUN_013a0a00(0xffffffff,(long)plVar25 + 0xc);
                if (iVar7 == 1) {
                  (**(code **)(*plVar25 + 8))(plVar25);
                }
              }
              operator_delete(pcVar6);
            }
          }
        }
        if ((long *)*param_5 == (long *)0x0) {
          if ((*plVar22 < 1) || (lVar23 = FUN_01236cbc(plVar22 + 1), *plVar22 < lVar23)) {
            *plVar22 = 30000;
            FUN_01236c6c(plVar22 + 1);
          }
        }
        else {
          plVar25 = *(long **)*param_5;
          lVar14 = plVar25[1];
          lVar23 = *plVar25;
          plVar22[2] = plVar25[2];
          plVar22[1] = lVar14;
          *plVar22 = lVar23;
          lVar23 = *param_5;
          lVar14 = param_5[1];
          if (lVar14 != 0) {
            FUN_013a0a00(1,lVar14 + 8);
          }
          plVar25 = (long *)plVar22[4];
          plVar22[3] = lVar23;
          plVar22[4] = lVar14;
          if ((plVar25 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar25 + 1), iVar7 == 1)
             ) {
                    /* try { // try from 010cc770 to 010cc777 has its CatchHandler @ 010cca58 */
            (**(code **)(*plVar25 + 0x10))(plVar25);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar25 + 0xc);
            if (iVar7 == 1) {
              (**(code **)(*plVar25 + 8))(plVar25);
            }
          }
          if (*plVar22 < 0) {
            *plVar22 = 120000;
                    /* try { // try from 010cc7b4 to 010cc7eb has its CatchHandler @ 010ccaa8 */
            FUN_01236c6c(plVar22 + 1);
          }
        }
        uVar11 = *(uint *)(param_4 + 1);
        if (uVar11 != 0) {
          uVar21 = 0;
          do {
            iVar7 = local_118[0];
            lVar23 = *(long *)(*param_4 + uVar21 * 8);
            puVar13 = *(undefined8 **)(lVar23 + 0x10);
            if (puVar13 != (undefined8 *)0x0) {
              puVar16 = (undefined4 *)*puVar1;
              puVar18 = (undefined4 *)*puVar13;
              lVar14 = (long)(int)puVar16[-1];
              puVar12 = &DAT_002bc31a;
              if (puVar16 != (undefined4 *)0x0) {
                puVar12 = puVar16;
              }
              puVar2 = &DAT_002bc31a;
              if (puVar18 != (undefined4 *)0x0) {
                puVar2 = puVar18;
              }
              if (puVar16[-1] == puVar18[-1]) {
                do {
                  if (lVar14 == 0) {
                    local_12c = local_12c + 1;
                    if (local_118[0] < 0) {
                      iVar7 = 0;
                    }
                    else {
                    /* try { // try from 010cc8a4 to 010cc8c7 has its CatchHandler @ 010ccad0 */
                      FUN_01202668(&local_78,0);
                      lVar14 = FUN_01181944(param_1 + 0x108,&local_78);
                      iVar8 = FUN_012025c0(lVar14 + 4,0x28);
                      iVar7 = iVar8 + iVar7 + 0x1e;
                    }
                    lVar14 = plVar22[3];
                    local_160 = (void *)0x0;
                    local_118[0] = iVar7;
                    if (lVar14 != 0) {
                    /* try { // try from 010cc8e8 to 010cc8ef has its CatchHandler @ 010ccabc */
                      pvVar10 = operator_new(0x10);
                    /* try { // try from 010cc8f4 to 010cc8fb has its CatchHandler @ 010ccaac */
                      FUN_010d2254(pvVar10,lVar14);
                      local_160 = pvVar10;
                    }
                    /* try { // try from 010cc904 to 010cc90f has its CatchHandler @ 010ccac0 */
                    FUN_010b0980(lVar23,&local_160,iVar7);
                    pvVar10 = local_160;
                    if (local_160 != (void *)0x0) {
                      FUN_010b0e68(local_160);
                      operator_delete(pvVar10);
                    }
                    uVar11 = *(uint *)(param_4 + 1);
                    local_160 = (void *)0xffffffffffffffff;
                    break;
                  }
                  bVar4 = *(byte *)((long)puVar12 + lVar14 + -1);
                  bVar5 = *(byte *)((long)puVar2 + lVar14 + -1);
                  lVar14 = lVar14 + -1;
                  uVar17 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar17 = (uint)bVar4;
                  }
                  uVar19 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar19 = (uint)bVar5;
                  }
                } while (uVar17 == uVar19);
              }
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 != uVar11);
        }
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != *(uint *)(param_4 + 3));
  }
                    /* try { // try from 010cc92c to 010cc937 has its CatchHandler @ 010cca50 */
  FUN_010d97d8(param_4 + 2,param_2);
  if (local_110[0] != 0) {
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 0xe;
    local_78 = "Finished Names";
    uStack_80 = 3;
                    /* try { // try from 010cc968 to 010cc97b has its CatchHandler @ 010cca2c */
    uVar9 = FUN_008ad3f0(local_110,&local_78,&local_88,&local_128);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x16);
    local_78 = "Finished Request Count";
                    /* try { // try from 010cc998 to 010cc9ab has its CatchHandler @ 010cca28 */
    uVar9 = FUN_008e24ac(uVar9,&local_78,&local_88,&local_12c);
    local_78 = (char *)((ulong)local_78 & 0xffffffff00000000);
    local_168 = 9;
    local_170 = "Max Delay";
    local_180 = "%{} ms";
    local_178 = 6;
    ppcVar3 = (char **)local_118;
    if (local_118[0] < 1) {
      ppcVar3 = &local_78;
    }
                    /* try { // try from 010cc9e8 to 010cc9f3 has its CatchHandler @ 010cca24 */
    FUN_008e24ac(uVar9,&local_170,&local_180,ppcVar3);
  }
  FUN_0121c4d4(&local_128);
  FUN_0109275c(local_110);
  return;
}

