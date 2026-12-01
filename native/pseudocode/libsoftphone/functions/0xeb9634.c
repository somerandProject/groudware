// rea decompile_all
// name: FUN_00eb9634
// address: 0xeb9634
// body: available
// range: 0xeb9634-0xeba053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb9634(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *local_1c0;
  long *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  char *local_180;
  undefined4 local_178;
  undefined4 *local_170;
  undefined4 local_168;
  undefined *local_160;
  undefined4 local_158;
  undefined4 *local_150;
  undefined4 local_148;
  long *local_140;
  void *local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar4 = FUN_00ebe974((long *)(param_1 + 0x60),param_5);
  if ((iVar4 == *(int *)(param_1 + 0x68)) ||
     (lVar16 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar4 * 0x18 + 0x10), lVar16 == 0)) {
    lVar16 = *(long *)(param_1 + 8);
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x64c00000032,
                 lVar16 + 0x80,0,uVar5);
    if (local_110 != (char *)0x0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_5;
      }
      uStack_80 = *(undefined4 *)(param_5 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00eb9b50 to 00eb9c7f has its CatchHandler @ 00eba148 */
      FUN_009bfeac(&local_110,&local_78,&local_88);
      pcVar1 = local_110;
      local_78 = (char *)0x0;
      uStack_d8 = 3;
      local_e0 = &DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_d4,3);
      uStack_70 = 0;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      pcVar1 = pcVar1 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x22;
      local_c0 = "Xmpp::Jingle::actionContentReplace";
      local_d0 = local_88;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
      local_e0 = &DAT_0029b1fb;
      local_78 = (char *)0x0;
      uStack_70 = 0;
      uStack_d8 = 3;
      uStack_98._0_4_ = 3;
      uStack_98._4_4_ = uStack_d4;
      local_88 = (undefined4 *)0x0;
      uStack_80 = 0;
      local_a0 = "%{}";
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = CONCAT44(uStack_6c,uStack_70);
      pcVar1 = local_110 + 0x40;
      local_b0 = local_78;
      FUN_0117db64(pcVar1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x21;
      local_c0 = "\nRejecting their content-replace.";
      local_d0 = local_88;
      FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
      FUN_0117dc58(pcVar1,&local_e0);
      local_88 = (undefined4 *)&DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
      local_a0 = "Session not found.";
      local_78 = "Reason";
      uStack_80 = 3;
      uStack_70 = 6;
                    /* try { // try from 00eb9cb4 to 00eb9cc7 has its CatchHandler @ 00eba13c */
      FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
    }
    FUN_0109275c(&local_110);
    FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  }
  else {
    FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar16 + 0x20) == 0) {
      uVar17 = (ulong)*(uint *)(param_4 + 0x18);
      if (*(uint *)(param_4 + 0x18) != 0) {
        uVar14 = 0;
        do {
          plVar7 = *(long **)(*(long *)(param_4 + 0x10) + uVar14 * 8);
          plVar10 = (long *)*plVar7;
          if ((*(int *)((long)plVar10 + -4) == 0xb) &&
             (*plVar10 == 0x746e6f633a6e696a && *(long *)((long)plVar10 + 3) == 0x746e65746e6f633a))
          {
            local_160 = &DAT_0028ce4e;
            local_158 = 4;
            lVar6 = FUN_008f6710(plVar7 + 4,&local_160);
            puVar11 = *(undefined4 **)(lVar6 + 8);
            local_148 = puVar11[-1];
            local_150 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              local_150 = puVar11;
            }
            local_180 = "creator";
            local_178 = 7;
            lVar6 = FUN_008f6710(*(long *)(*(long *)(param_4 + 0x10) + uVar14 * 8) + 0x20,&local_180
                                );
            puVar11 = *(undefined4 **)(lVar6 + 8);
            local_170 = &DAT_002bc31a;
            if (puVar11 != (undefined4 *)0x0) {
              local_170 = puVar11;
            }
            local_168 = puVar11[-1];
            iVar4 = FUN_00eb57dc(lVar16 + 0x108,&local_150,&local_170);
            if (iVar4 == *(int *)(lVar16 + 0x120)) {
              FUN_0122b374((long *)(lVar16 + 0x118));
            }
            else {
              FUN_0122c3d4(&local_1b0,*(undefined8 *)(*(long *)(param_4 + 0x10) + uVar14 * 8));
              puVar9 = *(undefined8 **)(*(long *)(lVar16 + 0x118) + (long)iVar4 * 8);
              uVar5 = *puVar9;
              uVar2 = puVar9[1];
              *puVar9 = local_1b0;
              uVar12 = puVar9[2];
              uVar18 = puVar9[3];
              puVar9[1] = local_1a8;
              uVar13 = puVar9[4];
              puVar9[2] = local_1a0;
              *(undefined4 *)(puVar9 + 3) = (undefined4)local_198;
              *(undefined4 *)((long)puVar9 + 0x1c) = local_198._4_4_;
              uVar19 = puVar9[5];
              puVar9[4] = local_190;
              *(undefined4 *)(puVar9 + 5) = (undefined4)local_188;
              *(undefined4 *)((long)puVar9 + 0x2c) = local_188._4_4_;
              local_1b0 = uVar5;
              local_1a8 = uVar2;
              local_1a0 = uVar12;
              local_198 = uVar18;
              local_190 = uVar13;
              local_188 = uVar19;
              FUN_0122c6f4(&local_1b0);
            }
            FUN_0122b374(lVar16 + 0xf8,*(undefined8 *)(*(long *)(param_4 + 0x10) + uVar14 * 8));
            uVar17 = (ulong)*(uint *)(param_4 + 0x18);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar17);
      }
      FUN_00eb2900(lVar16 + 0x138,lVar16 + 0x108);
      FUN_0109ef70(lVar16 + 0x180);
      *(undefined1 *)(lVar16 + 0x1a0) = 0;
      FUN_0109ef70(lVar16 + 400);
      *(undefined1 *)(lVar16 + 0x1a1) = 0;
      uVar17 = FUN_00ebc5f0(lVar16 + 0x138);
      if ((uVar17 & 1) == 0) {
        FUN_00eb622c(&local_1c0,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x6b500000032,
                     param_1,FUN_00ebc754,0,lVar16);
                    /* try { // try from 00eba01c to 00eba02b has its CatchHandler @ 00eba054 */
        FUN_0109ed60(lVar16 + 400,&local_1c0,10000);
        if (local_1c0 != (long *)0x0) {
          (**(code **)(*local_1c0 + 8))();
        }
        *(undefined1 *)(lVar16 + 0x1a1) = 1;
      }
      else {
        FUN_00eb622c(&local_1b8,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x6aa00000032,
                     param_1,FUN_00ebc754,0,lVar16);
                    /* try { // try from 00eb9fb8 to 00eb9fc7 has its CatchHandler @ 00eba080 */
        FUN_0109ed60(lVar16 + 0x180,&local_1b8,2000);
        if (local_1b8 != (long *)0x0) {
          (**(code **)(*local_1b8 + 8))();
        }
        *(undefined1 *)(lVar16 + 0x1a0) = 1;
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x65e00000032,
                   lVar6 + 0x80,0,uVar5);
      if (local_110 != (char *)0x0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00eb9724 to 00eb9853 has its CatchHandler @ 00eba144 */
        FUN_009bfeac(&local_110,&local_78,&local_88);
        pcVar1 = local_110;
        local_78 = (char *)0x0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        uStack_70 = 0;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar1 = pcVar1 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x22;
        local_c0 = "Xmpp::Jingle::actionContentReplace";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
        FUN_0117dc58(pcVar1,&local_e0);
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98._0_4_ = 3;
        uStack_98._4_4_ = uStack_d4;
        local_88 = (undefined4 *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar1 = local_110 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x21;
        local_c0 = "\nRejecting their content-replace.";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
        FUN_0117dc58(pcVar1,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x1a);
        local_a0 = "Session not in Idle state.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00eb9888 to 00eb989b has its CatchHandler @ 00eba0ac */
        FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
      }
      FUN_0109275c(&local_110);
      local_108 = 0xe;
      local_110 = "content-reject";
      FUN_0121c414(&local_78,&local_110);
                    /* try { // try from 00eb98c4 to 00eb98d3 has its CatchHandler @ 00eba128 */
      FUN_00eb1b10(&local_88,lVar16,&local_78);
      FUN_0121c4d4(&local_78);
      local_118 = 10;
      local_120 = "jin:reason";
                    /* try { // try from 00eb98f8 to 00eb98ff has its CatchHandler @ 00eba124 */
      lVar16 = FUN_0081a9b4(local_88 + 4,&local_120);
      local_130 = "jin:failed-application";
      local_128 = 0x16;
                    /* try { // try from 00eb991c to 00eb9923 has its CatchHandler @ 00eba120 */
      FUN_0081a9b4(lVar16 + 0x10,&local_130);
      if (*(int *)(param_4 + 0x18) != 0) {
        uVar17 = 0;
        do {
          plVar7 = (long *)**(long **)(*(long *)(param_4 + 0x10) + uVar17 * 8);
          if ((*(int *)((long)plVar7 + -4) == 0xb) &&
             (*plVar7 == 0x746e6f633a6e696a && *(long *)((long)plVar7 + 3) == 0x746e65746e6f633a)) {
                    /* try { // try from 00eb99b4 to 00eb99b7 has its CatchHandler @ 00eba140 */
            lVar16 = FUN_0122b374(local_88 + 4);
            iVar4 = *(int *)(lVar16 + 0x18);
            lVar6 = (long)iVar4;
            if (iVar4 != 0) {
              lVar8 = lVar6 * 8;
              do {
                iVar4 = iVar4 + -1;
                lVar8 = lVar8 + -8;
                lVar6 = lVar6 + -1;
                puVar9 = *(undefined8 **)(*(long *)(lVar16 + 0x10) + lVar8);
                plVar10 = (long *)*puVar9;
                iVar15 = *(int *)((long)plVar10 + -4);
                plVar7 = (long *)&DAT_002bc31a;
                if (plVar10 != (long *)0x0) {
                  plVar7 = plVar10;
                }
                if (iVar15 == 9) {
                  if (*plVar7 != 0x726f70736e617274 || (char)plVar7[1] != 't') goto LAB_00eb9aac;
LAB_00eb99d4:
                    /* try { // try from 00eb99d8 to 00eb9abb has its CatchHandler @ 00eba15c */
                  FUN_0122ba24(puVar9 + 2);
                  iVar15 = iVar4;
                }
                else {
                  if ((9 < iVar15) &&
                     ((plVar10 = (long *)((long)plVar7 + (ulong)(iVar15 - 10)),
                      *plVar10 == 0x6f70736e6172743a && (short)plVar10[1] == 0x7472 ||
                      ((iVar15 == 0xf &&
                       (*plVar7 == 0x637365643a707472 &&
                        *(long *)((long)plVar7 + 7) == 0x6e6f697470697263)))))) goto LAB_00eb99d4;
LAB_00eb9aac:
                  FUN_0122b888(&local_138,(long *)(lVar16 + 0x10),iVar4);
                  pvVar3 = local_138;
                  if (local_138 != (void *)0x0) {
                    FUN_0122c6f4(local_138);
                    operator_delete(pvVar3);
                  }
                  iVar15 = (int)lVar6;
                  local_138 = (void *)0xffffffffffffffff;
                }
              } while (iVar15 != 0);
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != *(uint *)(param_4 + 0x18));
      }
                    /* try { // try from 00eb9d04 to 00eb9d0b has its CatchHandler @ 00eba11c */
      plVar7 = operator_new(0x38);
      puVar11 = local_88;
      local_88 = (undefined4 *)0x0;
                    /* try { // try from 00eb9d18 to 00eb9d1f has its CatchHandler @ 00eba0f8 */
      FUN_00eafa28(plVar7,0);
      *plVar7 = (long)&PTR_FUN_013ea068;
                    /* try { // try from 00eb9d34 to 00eb9d3f has its CatchHandler @ 00eba0d8 */
      FUN_0121c350(plVar7 + 4,param_5,0,0x7fffffff);
      plVar7[6] = (long)puVar11;
                    /* try { // try from 00eb9d4c to 00eb9d53 has its CatchHandler @ 00eba0b0 */
      local_140 = plVar7;
      FUN_00ebc4a0(param_1 + 0x70,&local_140);
      if (local_140 != (long *)0x0) {
        (**(code **)(*local_140 + 8))();
      }
      puVar11 = local_88;
      local_140 = (long *)0xffffffffffffffff;
      if (local_88 != (undefined4 *)0x0) {
        FUN_0122c6f4(local_88);
        operator_delete(puVar11);
      }
    }
  }
  return;
}

