// rea decompile_all
// name: FUN_010ca554
// address: 0x10ca554
// body: available
// range: 0x10ca554-0x10cad1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ca554(long param_1,int *param_2,long *param_3,long *param_4,long *param_5)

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
  ulong uVar20;
  long *plVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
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
                    /* try { // try from 010ca594 to 010ca5bf has its CatchHandler @ 010cad54 */
  uVar9 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0xa220000002f,&local_78,0
               ,uVar9);
  FUN_0121c4d4(&local_78);
  lVar22 = local_110[0];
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
                    /* try { // try from 010ca618 to 010ca707 has its CatchHandler @ 010cad6c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar22 = lVar22 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar22,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x2d;
    local_c0 = "ali::network::dns::client::finish_transaction";
    local_d0 = local_88;
    FUN_0117d7a0(lVar22,&local_c0,&local_d0);
    FUN_0117dc58(lVar22,&local_e0);
    lVar22 = local_110[0];
    local_e0 = &DAT_0029b1fb;
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined *)0x0;
    uStack_80 = 0;
    local_a0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    lVar22 = lVar22 + 0x40;
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(lVar22,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_b8 = 0x16;
    local_c0 = "\nTransaction finished.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar22,&local_c0,&local_d0);
    FUN_0117dc58(lVar22,&local_e0);
    FUN_010bc52c(&local_a0,param_2 + 4);
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 10;
    local_78 = "Query Type";
    uStack_80 = 3;
                    /* try { // try from 010ca734 to 010ca747 has its CatchHandler @ 010cad40 */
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
                    /* try { // try from 010ca7a4 to 010ca7b3 has its CatchHandler @ 010cad3c */
    uVar9 = FUN_008bcf9c(uVar9,&local_78,&local_88,&local_b0);
                    /* try { // try from 010ca7b8 to 010ca7c3 has its CatchHandler @ 010cad38 */
    FUN_010ccd98(&local_c0,param_5);
    local_88 = &DAT_0029b1fb;
    uStack_70 = CONCAT44(uStack_70._4_4_,8);
    local_78 = "Response";
    uStack_80 = 3;
                    /* try { // try from 010ca7e4 to 010ca7f7 has its CatchHandler @ 010cad28 */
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
                    /* try { // try from 010ca880 to 010ca88b has its CatchHandler @ 010cad68 */
            FUN_0121d03c(&local_128,&local_140);
          }
          puVar11 = (undefined4 *)*puVar1;
          local_150 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            local_150 = puVar11;
          }
          local_148 = puVar11[-1];
                    /* try { // try from 010ca8a4 to 010ca8af has its CatchHandler @ 010cad70 */
          FUN_0121d03c(&local_128,&local_150);
        }
                    /* try { // try from 010ca8b0 to 010ca8bb has its CatchHandler @ 010cada0 */
        iVar7 = FUN_010d00d8(param_3,puVar1);
        if ((iVar7 == (int)param_3[1]) ||
           (plVar21 = *(long **)(*param_3 + (long)iVar7 * 0x10 + 8), plVar21 == (long *)0x0)) {
                    /* try { // try from 010ca8e0 to 010ca8e7 has its CatchHandler @ 010cad9c */
          plVar21 = operator_new(0x28);
          *plVar21 = -1;
                    /* try { // try from 010ca8f4 to 010ca8f7 has its CatchHandler @ 010cad8c */
          FUN_01236c64(plVar21 + 1);
          plVar21[3] = 0;
          plVar21[4] = 0;
          local_78 = (char *)0x0;
                    /* try { // try from 010ca904 to 010ca913 has its CatchHandler @ 010cad74 */
          local_158 = plVar21;
          FUN_010d5958(param_3,puVar1,&local_158);
          plVar24 = local_158;
          if (local_158 == (long *)0x0) {
            local_158 = (long *)0xffffffffffffffff;
          }
          else {
            plVar23 = (long *)local_158[4];
            if ((plVar23 != (long *)0x0) &&
               (iVar7 = FUN_013a0a00(0xffffffff,plVar23 + 1), iVar7 == 1)) {
                    /* try { // try from 010ca940 to 010ca947 has its CatchHandler @ 010cad4c */
              (**(code **)(*plVar23 + 0x10))(plVar23);
              iVar7 = FUN_013a0a00(0xffffffff,(long)plVar23 + 0xc);
              if (iVar7 == 1) {
                (**(code **)(*plVar23 + 8))(plVar23);
              }
            }
            operator_delete(plVar24);
            pcVar6 = local_78;
            local_158 = (long *)0xffffffffffffffff;
            if (local_78 != (char *)0x0) {
              plVar24 = *(long **)(local_78 + 0x20);
              if ((plVar24 != (long *)0x0) &&
                 (iVar7 = FUN_013a0a00(0xffffffff,plVar24 + 1), iVar7 == 1)) {
                    /* try { // try from 010ca9a8 to 010ca9af has its CatchHandler @ 010cad44 */
                (**(code **)(*plVar24 + 0x10))(plVar24);
                iVar7 = FUN_013a0a00(0xffffffff,(long)plVar24 + 0xc);
                if (iVar7 == 1) {
                  (**(code **)(*plVar24 + 8))(plVar24);
                }
              }
              operator_delete(pcVar6);
            }
          }
        }
        if ((long *)*param_5 == (long *)0x0) {
          if ((*plVar21 < 1) || (lVar22 = FUN_01236cbc(plVar21 + 1), *plVar21 < lVar22)) {
            *plVar21 = 30000;
            FUN_01236c6c(plVar21 + 1);
          }
        }
        else {
          plVar24 = *(long **)*param_5;
          lVar13 = plVar24[1];
          lVar22 = *plVar24;
          plVar21[2] = plVar24[2];
          plVar21[1] = lVar13;
          *plVar21 = lVar22;
          lVar22 = *param_5;
          lVar13 = param_5[1];
          if (lVar13 != 0) {
            FUN_013a0a00(1,lVar13 + 8);
          }
          plVar24 = (long *)plVar21[4];
          plVar21[3] = lVar22;
          plVar21[4] = lVar13;
          if ((plVar24 != (long *)0x0) && (iVar7 = FUN_013a0a00(0xffffffff,plVar24 + 1), iVar7 == 1)
             ) {
                    /* try { // try from 010caa44 to 010caa4b has its CatchHandler @ 010cad50 */
            (**(code **)(*plVar24 + 0x10))(plVar24);
            iVar7 = FUN_013a0a00(0xffffffff,(long)plVar24 + 0xc);
            if (iVar7 == 1) {
              (**(code **)(*plVar24 + 8))(plVar24);
            }
          }
          if (*plVar21 < 0) {
            *plVar21 = 120000;
                    /* try { // try from 010caa88 to 010caabf has its CatchHandler @ 010cada0 */
            FUN_01236c6c(plVar21 + 1);
          }
        }
        uVar10 = *(uint *)(param_4 + 1);
        if (uVar10 != 0) {
          uVar20 = 0;
          do {
            iVar7 = local_118[0];
            lVar22 = *(long *)(*param_4 + uVar20 * 8);
            puVar12 = *(undefined8 **)(lVar22 + 0x10);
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
                    /* try { // try from 010cab80 to 010caba3 has its CatchHandler @ 010cadc8 */
                      FUN_01202668(&local_78,0);
                      lVar13 = FUN_01181944(param_1 + 0x108,&local_78);
                      iVar8 = FUN_012025c0(lVar13 + 4,0x28);
                      iVar7 = iVar8 + iVar7 + 0x1e;
                    }
                    lVar13 = plVar21[3];
                    local_160 = (undefined8 *)0x0;
                    local_118[0] = iVar7;
                    if (lVar13 != 0) {
                    /* try { // try from 010cabc4 to 010cabcb has its CatchHandler @ 010cadb4 */
                      puVar12 = operator_new(0x10);
                    /* try { // try from 010cabd0 to 010cabd7 has its CatchHandler @ 010cada4 */
                      FUN_010d02dc(puVar12,lVar13);
                      local_160 = puVar12;
                    }
                    /* try { // try from 010cabe0 to 010cabeb has its CatchHandler @ 010cadb8 */
                    FUN_010afbbc(lVar22,&local_160,iVar7);
                    puVar12 = local_160;
                    if (local_160 != (undefined8 *)0x0) {
                      *(undefined4 *)(local_160 + 1) = 0;
                      __s = (void *)*local_160;
                      if (*(int *)((long)local_160 + 0xc) != 0) {
                        memset(__s,0,(long)*(int *)((long)local_160 + 0xc) * 0x28);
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
            uVar20 = uVar20 + 1;
          } while (uVar20 != uVar10);
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_4 + 3));
  }
                    /* try { // try from 010cac24 to 010cac2f has its CatchHandler @ 010cad48 */
  FUN_010d60e0(param_4 + 2,param_2);
  if (local_110[0] != 0) {
    local_88 = &DAT_0029b1fb;
    uStack_70._0_4_ = 0xe;
    local_78 = "Finished Names";
    uStack_80 = 3;
                    /* try { // try from 010cac60 to 010cac73 has its CatchHandler @ 010cad24 */
    uVar9 = FUN_008ad3f0(local_110,&local_78,&local_88,&local_128);
    local_88 = &DAT_0029b1fb;
    uStack_80 = 3;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x16);
    local_78 = "Finished Request Count";
                    /* try { // try from 010cac90 to 010caca3 has its CatchHandler @ 010cad20 */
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
                    /* try { // try from 010cace0 to 010caceb has its CatchHandler @ 010cad1c */
    FUN_008e24ac(uVar9,&local_170,&local_180,ppcVar3);
  }
  FUN_0121c4d4(&local_128);
  FUN_0109275c(local_110);
  return;
}

