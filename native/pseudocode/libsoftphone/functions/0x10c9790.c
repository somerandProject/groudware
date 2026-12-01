// rea decompile_all
// name: FUN_010c9790
// address: 0x10c9790
// body: available
// range: 0x10c9790-0x10c9f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010c9790(long param_1,int *param_2,long *param_3,long *param_4,long *param_5)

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
  void *__s;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  ulong uVar24;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 *local_160;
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
                    /* try { // try from 010c97d0 to 010c97fb has its CatchHandler @ 010c9f6c */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0xa220000002f,&local_78,0
               ,uVar9);
  FUN_0121c4d4(&local_78);
  lVar21 = local_110[0];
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
                    /* try { // try from 010c9854 to 010c9943 has its CatchHandler @ 010c9f84 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar21 = lVar21 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar21,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x2d;
    local_c0 = "ali::network::dns::client::finish_transaction";
    local_d0 = local_88;
    FUN_0117d7a0(lVar21,&local_c0,&local_d0);
    FUN_0117dc58(lVar21,&local_e0);
    lVar21 = local_110[0];
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar21 = lVar21 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar21,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x16;
    local_c0 = "\nTransaction finished.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar21,&local_c0,&local_d0);
    FUN_0117dc58(lVar21,&local_e0);
    FUN_010bc52c(&local_a0,param_2 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 10;
    local_78 = "Query Type";
    uStack_80 = 3;
                    /* try { // try from 010c9970 to 010c9983 has its CatchHandler @ 010c9f58 */
    uVar9 = FUN_008bcf9c(local_110,&local_78,&local_88,&local_a0);
    uVar10 = param_2[0x30];
    if (uVar10 < 5) {
      local_b0 = (&PTR_s_Success_013f3908)[(int)uVar10];
      uVar14 = *(undefined4 *)(&DAT_003199ac + (long)(int)uVar10 * 4);
    }
    else {
      uVar14 = 3;
      local_b0 = "!!!";
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar14);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70._0_4_ = 6;
    local_78 = "Result";
                    /* try { // try from 010c99e0 to 010c99ef has its CatchHandler @ 010c9f54 */
    uVar9 = FUN_008bcf9c(uVar9,&local_78,&local_88,&local_b0);
                    /* try { // try from 010c99f4 to 010c99ff has its CatchHandler @ 010c9f50 */
    FUN_010ccb60(&local_c0,param_5);
    local_88 = &DAT_0029b1fb;
    uStack_70 = CONCAT44(uStack_70._4_4_,8);
    local_78 = "Response";
    uStack_80 = 3;
                    /* try { // try from 010c9a20 to 010c9a33 has its CatchHandler @ 010c9f40 */
    FUN_008ad3f0(uVar9,&local_78,&local_88,&local_c0);
    FUN_0121c4d4(&local_c0);
  }
  if ((int)param_4[3] != 0) {
    uVar19 = 0;
    do {
      puVar1 = (undefined8 *)(param_4[2] + uVar19 * 0x10);
      if (*(int *)(puVar1 + 1) == *param_2) {
        if (local_110[0] != 0) {
          if ((int)local_120 != 0) {
            local_140 = &DAT_002ad897;
            local_138 = 1;
                    /* try { // try from 010c9ac4 to 010c9acf has its CatchHandler @ 010c9f80 */
            FUN_0121d03c(&local_128,&local_140);
          }
          puVar11 = (undefined4 *)*puVar1;
          local_150 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            local_150 = puVar11;
          }
          local_148 = puVar11[-1];
                    /* try { // try from 010c9ae8 to 010c9af3 has its CatchHandler @ 010c9f88 */
          FUN_0121d03c(&local_128,&local_150);
        }
                    /* try { // try from 010c9af4 to 010c9aff has its CatchHandler @ 010c9fb8 */
        iVar7 = FUN_010cf0ac(param_3,puVar1);
        if ((iVar7 == (int)param_3[1]) ||
           (plVar20 = *(long **)(*param_3 + (long)iVar7 * 0x10 + 8), plVar20 == (long *)0x0)) {
                    /* try { // try from 010c9b24 to 010c9b2b has its CatchHandler @ 010c9fb4 */
          plVar20 = operator_new(0x28);
          *plVar20 = -1;
                    /* try { // try from 010c9b34 to 010c9b37 has its CatchHandler @ 010c9fa4 */
          FUN_01236c64(plVar20 + 1);
          plVar20[3] = 0;
          plVar20[4] = 0;
          local_78 = (char *)0x0;
                    /* try { // try from 010c9b44 to 010c9b53 has its CatchHandler @ 010c9f8c */
          local_158 = plVar20;
          FUN_010d5030(param_3,puVar1,&local_158);
          plVar23 = local_158;
          if (local_158 == (long *)0x0) {
            local_158 = (long *)0xffffffffffffffff;
          }
          else {
            plVar22 = (long *)local_158[4];
            if ((plVar22 != (long *)0x0) &&
               (iVar7 = FUN_013a0a00(0xffffffff,plVar22 + 1), iVar7 == 1)) {
                    /* try { // try from 010c9b80 to 010c9b87 has its CatchHandler @ 010c9f64 */
              (**(code **)(*plVar22 + 0x10))(plVar22);
              iVar7 = FUN_013a0a00(0xffffffff,(long)plVar22 + 0xc);
              if (iVar7 == 1) {
                (**(code **)(*plVar22 + 8))(plVar22);
              }
            }
            operator_delete(plVar23);
            pcVar6 = local_78;
            local_158 = (long *)0xffffffffffffffff;
            if (local_78 != (char *)0x0) {
              plVar23 = *(long **)(local_78 + 0x20);
              if ((plVar23 != (long *)0x0) &&
                 (iVar7 = FUN_013a0a00(0xffffffff,plVar23 + 1), iVar7 == 1)) {
                    /* try { // try from 010c9be4 to 010c9beb has its CatchHandler @ 010c9f5c */
                (**(code **)(*plVar23 + 0x10))(plVar23);
                iVar7 = FUN_013a0a00(0xffffffff,(long)plVar23 + 0xc);
                if (iVar7 == 1) {
                  (**(code **)(*plVar23 + 8))(plVar23);
                }
              }
              operator_delete(pcVar6);
            }
          }
        }
        if ((long *)*param_5 == (long *)0x0) {
          if ((*plVar20 < 1) || (lVar21 = FUN_01236cbc(plVar20 + 1), *plVar20 < lVar21)) {
            *plVar20 = 30000;
            FUN_01236c6c(plVar20 + 1);
          }
        }
        else {
          plVar23 = *(long **)*param_5;
          lVar13 = plVar23[1];
          lVar21 = *plVar23;
          plVar20[2] = plVar23[2];
          plVar20[1] = lVar13;
          *plVar20 = lVar21;
          lVar21 = *param_5;
          lVar13 = param_5[1];
          if (lVar13 != 0) {
            FUN_013a0a00(1,lVar13 + 8);
          }
          plVar23 = (long *)plVar20[4];
          plVar20[3] = lVar21;
          plVar20[4] = lVar13;
          if ((plVar23 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar23 + 1), iVar7 == 1)
             ) {
                    /* try { // try from 010c9c7c to 010c9c83 has its CatchHandler @ 010c9f68 */
            (**(code **)(*plVar23 + 0x10))(plVar23);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar23 + 0xc);
            if (iVar7 == 1) {
              (**(code **)(*plVar23 + 8))(plVar23);
            }
          }
          if (*plVar20 < 0) {
            *plVar20 = 120000;
                    /* try { // try from 010c9cc0 to 010c9cf7 has its CatchHandler @ 010c9fb8 */
            FUN_01236c6c(plVar20 + 1);
          }
        }
        uVar10 = *(uint *)(param_4 + 1);
        if (uVar10 != 0) {
          uVar24 = 0;
          do {
            iVar7 = local_118[0];
            lVar21 = *(long *)(*param_4 + uVar24 * 8);
            puVar12 = *(undefined8 **)(lVar21 + 0x10);
            if (puVar12 != (undefined8 *)0x0) {
              puVar15 = (undefined4 *)*puVar1;
              puVar17 = (undefined4 *)*puVar12;
              lVar13 = (long)(int)puVar15[-1];
              puVar11 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                puVar11 = puVar15;
              }
              puVar2 = &DAT_002bc31a;
              if (puVar17 != (undefined4 *)0x0) {
                puVar2 = puVar17;
              }
              if (puVar15[-1] == puVar17[-1]) {
                do {
                  if (lVar13 == 0) {
                    local_12c = local_12c + 1;
                    if (local_118[0] < 0) {
                      iVar7 = 0;
                    }
                    else {
                    /* try { // try from 010c9db4 to 010c9df7 has its CatchHandler @ 010c9fcc */
                      FUN_01202668(&local_78,0);
                      lVar13 = FUN_01181944(param_1 + 0x108,&local_78);
                      iVar8 = FUN_012025c0(lVar13 + 4,0x28);
                      iVar7 = iVar8 + iVar7 + 0x1e;
                    }
                    local_118[0] = iVar7;
                    FUN_010ce884(&local_160,plVar20);
                    /* try { // try from 010c9dfc to 010c9e07 has its CatchHandler @ 010c9fbc */
                    FUN_010af55c(lVar21,&local_160,iVar7);
                    puVar12 = local_160;
                    if (local_160 != (undefined8 *)0x0) {
                      *(undefined4 *)(local_160 + 1) = 0;
                      __s = (void *)*local_160;
                      if (*(int *)((long)local_160 + 0xc) != 0) {
                        memset(__s,0,(long)*(int *)((long)local_160 + 0xc) << 5);
                        __s = (void *)*puVar12;
                      }
                      if (__s != (void *)0x0) {
                        operator_delete__(__s);
                      }
                      operator_delete(puVar12);
                    }
                    uVar10 = *(uint *)(param_4 + 1);
                    local_160 = (undefined8 *)0xffffffffffffffff;
                    break;
                  }
                  bVar4 = *(byte *)((long)puVar11 + lVar13 + -1);
                  bVar5 = *(byte *)((long)puVar2 + lVar13 + -1);
                  lVar13 = lVar13 + -1;
                  uVar16 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar16 = (uint)bVar4;
                  }
                  uVar18 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar18 = (uint)bVar5;
                  }
                } while (uVar16 == uVar18);
              }
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 != uVar10);
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_4 + 3));
  }
                    /* try { // try from 010c9e3c to 010c9e47 has its CatchHandler @ 010c9f60 */
  FUN_010d57b8(param_4 + 2,param_2);
  if (local_110[0] != 0) {
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 0xe;
    local_78 = "Finished Names";
    uStack_80 = 3;
                    /* try { // try from 010c9e78 to 010c9e8b has its CatchHandler @ 010c9f3c */
    uVar9 = FUN_008ad3f0(local_110,&local_78,&local_88,&local_128);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x16);
    local_78 = "Finished Request Count";
                    /* try { // try from 010c9ea8 to 010c9ebb has its CatchHandler @ 010c9f38 */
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
                    /* try { // try from 010c9ef8 to 010c9f03 has its CatchHandler @ 010c9f34 */
    FUN_008e24ac(uVar9,&local_170,&local_180,ppcVar3);
  }
  FUN_0121c4d4(&local_128);
  FUN_0109275c(local_110);
  return;
}

