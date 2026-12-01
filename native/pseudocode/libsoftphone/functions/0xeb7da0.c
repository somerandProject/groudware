// rea decompile_all
// name: FUN_00eb7da0
// address: 0xeb7da0
// body: available
// range: 0xeb7da0-0xeb8987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb7da0(long param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5)

{
  undefined4 *__s2;
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  long *plVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long *local_160;
  long *local_158;
  char *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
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
  
  iVar5 = FUN_00ebe974((long *)(param_1 + 0x60),param_5);
  if ((iVar5 == *(int *)(param_1 + 0x68)) ||
     (lVar17 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar5 * 0x18 + 0x10), lVar17 == 0)) {
    lVar17 = *(long *)(param_1 + 8);
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x53700000032,
                 lVar17 + 0x80,0,uVar7);
    if (local_110 != (undefined4 *)0x0) {
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        local_88 = (undefined4 *)*param_5;
      }
      uStack_80 = *(undefined4 *)(param_5 + 1);
      local_78 = "Session Id";
      uStack_70 = 10;
                    /* try { // try from 00eb8078 to 00eb81a7 has its CatchHandler @ 00eb89f4 */
      FUN_009bfeac(&local_110,&local_78,&local_88);
      puVar15 = local_110;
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
      puVar15 = puVar15 + 0x10;
      local_b0 = local_78;
      FUN_0117db64(puVar15,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x21;
      local_c0 = "Xmpp::Jingle::actionContentModify";
      local_d0 = local_88;
      FUN_0117d7a0(puVar15,&local_c0,&local_d0);
      FUN_0117dc58(puVar15,&local_e0);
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
      puVar15 = local_110 + 0x10;
      local_b0 = local_78;
      FUN_0117db64(puVar15,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = 0x20;
      local_c0 = "\nRejecting their content-modify.";
      local_d0 = local_88;
      FUN_0117d7a0(puVar15,&local_c0,&local_d0);
      FUN_0117dc58(puVar15,&local_e0);
      local_88 = (undefined4 *)&DAT_0029b1fb;
      uStack_98 = CONCAT44(uStack_98._4_4_,0x12);
      local_a0 = "Session not found.";
      local_78 = "Reason";
      uStack_80 = 3;
      uStack_70 = 6;
                    /* try { // try from 00eb81dc to 00eb81ef has its CatchHandler @ 00eb89e8 */
      FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
    }
    FUN_0109275c(&local_110);
    FUN_00eb0220(param_2,param_3,6,*(undefined8 *)(param_1 + 8));
  }
  else {
    FUN_00eafdb0(param_2,param_3,*(undefined8 *)(param_1 + 8));
    if (*(int *)(lVar17 + 0x20) == 0) {
      if (*(int *)(param_4 + 0x18) != 0) {
        uVar21 = 0;
        bVar4 = false;
        do {
          plVar10 = *(long **)(*(long *)(param_4 + 0x10) + uVar21 * 8);
          plVar14 = (long *)*plVar10;
          if ((*(int *)((long)plVar14 + -4) == 0xb) &&
             (*plVar14 == 0x746e6f633a6e696a && *(long *)((long)plVar14 + 3) == 0x746e65746e6f633a))
          {
            local_130 = &DAT_0028ce4e;
            local_128 = 4;
            lVar8 = FUN_008f6710(plVar10 + 4,&local_130);
            puVar15 = *(undefined4 **)(lVar8 + 8);
            local_118 = puVar15[-1];
            local_120 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              local_120 = puVar15;
            }
            local_148 = 7;
            local_150 = "creator";
            lVar8 = FUN_008f6710(*(long *)(*(long *)(param_4 + 0x10) + uVar21 * 8) + 0x20,&local_150
                                );
            puVar15 = *(undefined4 **)(lVar8 + 8);
            local_140 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              local_140 = puVar15;
            }
            local_138 = puVar15[-1];
            iVar5 = FUN_00eb57dc(lVar17 + 0x108,&local_120,&local_140);
            if (iVar5 != *(int *)(lVar17 + 0x120)) {
              lVar8 = *(long *)(*(long *)(param_4 + 0x10) + uVar21 * 8);
              uVar1 = *(uint *)(lVar8 + 0x28);
              lVar8 = *(long *)(lVar8 + 0x20);
              if (uVar1 == 0) {
                uVar18 = 0;
LAB_00eb83a8:
                if ((uint)uVar18 == uVar1) goto LAB_00eb83b0;
                puVar20 = *(undefined8 **)(lVar8 + (long)(int)(uint)uVar18 * 8);
              }
              else {
                uVar18 = 0;
                do {
                  pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
                  iVar2 = *(int *)((long)pvVar9 + -4);
                  bVar3 = iVar2 == 7;
                  iVar6 = iVar2;
                  if (6 < iVar2) {
                    iVar6 = 7;
                  }
                  if (iVar6 != 0) {
                    iVar6 = memcmp(pvVar9,"senders",(long)iVar6);
                    bVar3 = false;
                    if (iVar6 == 0) {
                      bVar3 = iVar2 == 7;
                    }
                  }
                  if (bVar3) goto LAB_00eb83a8;
                  uVar18 = uVar18 + 1;
                } while (uVar1 != uVar18);
LAB_00eb83b0:
                puVar20 = (undefined8 *)0x0;
              }
              lVar19 = *(long *)(*(long *)(lVar17 + 0x118) + (long)iVar5 * 8);
              plVar10 = (long *)(lVar19 + 0x20);
              lVar8 = *plVar10;
              uVar1 = *(uint *)(lVar19 + 0x28);
              if (uVar1 == 0) {
                uVar18 = 0;
LAB_00eb8420:
                if ((uint)uVar18 == uVar1) goto LAB_00eb8428;
                puVar16 = *(undefined8 **)(lVar8 + (long)(int)(uint)uVar18 * 8);
                if ((puVar20 != (undefined8 *)0x0) && (puVar16 != (undefined8 *)0x0)) {
                  puVar15 = (undefined4 *)puVar20[1];
                  iVar5 = puVar15[-1];
                  if (bVar4) {
                    bVar4 = true;
                  }
                  else {
                    puVar12 = (undefined4 *)puVar16[1];
                    puVar13 = &DAT_002bc31a;
                    if (puVar15 != (undefined4 *)0x0) {
                      puVar13 = puVar15;
                    }
                    __s2 = &DAT_002bc31a;
                    if (puVar12 != (undefined4 *)0x0) {
                      __s2 = puVar12;
                    }
                    if (iVar5 == puVar12[-1]) {
                      if (iVar5 == 0) {
                        bVar4 = true;
                      }
                      else {
                        iVar6 = memcmp(puVar13,__s2,(long)iVar5);
                        bVar4 = iVar6 == 0;
                      }
                    }
                    else {
                      bVar4 = false;
                    }
                    bVar4 = (bool)(bVar4 ^ 1);
                  }
                  if (iVar5 != 0) {
                    FUN_013a0a00(1,puVar15 + -2);
                  }
                  lVar8 = puVar16[1];
                  puVar16[1] = puVar15;
                  if (*(int *)(lVar8 + -4) != 0) {
                    pvVar9 = (void *)(lVar8 + -8);
                    iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
                    if (iVar5 == 1) {
                      operator_delete__(pvVar9);
                    }
                  }
                  goto LAB_00eb825c;
                }
                if (puVar20 == (undefined8 *)0x0) {
                  if (puVar16 != (undefined8 *)0x0) {
                    puVar13 = (undefined4 *)*puVar16;
                    puVar15 = &DAT_002bc31a;
                    if (puVar13 != (undefined4 *)0x0) {
                      puVar15 = puVar13;
                    }
                    if (uVar1 == 0) {
                      uVar18 = 0;
LAB_00eb8648:
                      if ((uint)uVar18 == uVar1) {
                        bVar4 = true;
                      }
                      else {
                        bVar4 = true;
                        FUN_008f9df0(plVar10,uVar18 & 0xffffffff,1);
                      }
                    }
                    else {
                      uVar18 = 0;
                      iVar5 = puVar13[-1];
                      do {
                        pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
                        iVar2 = *(int *)((long)pvVar9 + -4);
                        iVar6 = iVar5;
                        if (iVar2 <= iVar5) {
                          iVar6 = iVar2;
                        }
                        if (iVar6 == 0) {
                          if (iVar2 == iVar5) goto LAB_00eb8648;
                        }
                        else {
                          iVar6 = memcmp(pvVar9,puVar15,(long)iVar6);
                          if (iVar6 == 0 && iVar2 == iVar5) goto LAB_00eb8648;
                        }
                        uVar18 = uVar18 + 1;
                        bVar4 = true;
                      } while (uVar1 != uVar18);
                    }
                  }
                  goto LAB_00eb825c;
                }
              }
              else {
                uVar18 = 0;
                do {
                  pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
                  iVar6 = *(int *)((long)pvVar9 + -4);
                  bVar3 = iVar6 == 7;
                  iVar5 = iVar6;
                  if (6 < iVar6) {
                    iVar5 = 7;
                  }
                  if (iVar5 != 0) {
                    iVar5 = memcmp(pvVar9,"senders",(long)iVar5);
                    bVar3 = false;
                    if (iVar5 == 0) {
                      bVar3 = iVar6 == 7;
                    }
                  }
                  if (bVar3) goto LAB_00eb8420;
                  uVar18 = uVar18 + 1;
                } while (uVar1 != uVar18);
LAB_00eb8428:
                if (puVar20 == (undefined8 *)0x0) goto LAB_00eb825c;
              }
              puVar15 = (undefined4 *)*puVar20;
              local_110 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                local_110 = puVar15;
              }
              local_108 = puVar15[-1];
              lVar8 = FUN_008ad5b4(plVar10,&local_110);
              lVar19 = puVar20[1];
              if (*(int *)(lVar19 + -4) != 0) {
                FUN_013a0a00(1,lVar19 + -8);
              }
              lVar11 = *(long *)(lVar8 + 8);
              *(long *)(lVar8 + 8) = lVar19;
              if (*(int *)(lVar11 + -4) != 0) {
                pvVar9 = (void *)(lVar11 + -8);
                iVar5 = FUN_013a0a00(0xffffffff,pvVar9);
                if (iVar5 == 1) {
                  operator_delete__(pvVar9);
                }
              }
              bVar4 = true;
            }
          }
LAB_00eb825c:
          uVar21 = uVar21 + 1;
        } while (uVar21 != *(uint *)(param_4 + 0x18));
        if (bVar4) {
          FUN_0109ef70(lVar17 + 0x180);
          *(undefined1 *)(lVar17 + 0x1a0) = 0;
          FUN_0109ef70(lVar17 + 400);
          *(undefined1 *)(lVar17 + 0x1a1) = 0;
          uVar21 = FUN_00ebc5f0(lVar17 + 0x138);
          if ((uVar21 & 1) == 0) {
            FUN_00eb622c(&local_160,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",
                         0x5a100000032,param_1,FUN_00ebc754,0,lVar17);
                    /* try { // try from 00eb8950 to 00eb895f has its CatchHandler @ 00eb8988 */
            FUN_0109ed60(lVar17 + 400,&local_160,10000);
            if (local_160 != (long *)0x0) {
              (**(code **)(*local_160 + 8))();
            }
            *(undefined1 *)(lVar17 + 0x1a1) = 1;
            return;
          }
          FUN_00eb622c(&local_158,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x59600000032
                       ,param_1,FUN_00ebc754,0,lVar17);
                    /* try { // try from 00eb86dc to 00eb86eb has its CatchHandler @ 00eb89b4 */
          FUN_0109ed60(lVar17 + 0x180,&local_158,2000);
          if (local_158 != (long *)0x0) {
            (**(code **)(*local_158 + 8))();
          }
          *(undefined1 *)(lVar17 + 0x1a0) = 1;
          return;
        }
      }
      lVar17 = *(long *)(param_1 + 8);
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x58200000032,
                   lVar17 + 0x80,0,uVar7);
      if (local_110 != (undefined4 *)0x0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00eb8784 to 00eb88b3 has its CatchHandler @ 00eb89ec */
        FUN_009bfeac(&local_110,&local_78,&local_88);
        puVar15 = local_110;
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
        puVar15 = puVar15 + 0x10;
        local_b0 = local_78;
        FUN_0117db64(puVar15,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x21;
        local_c0 = "Xmpp::Jingle::actionContentModify";
        local_d0 = local_88;
        FUN_0117d7a0(puVar15,&local_c0,&local_d0);
        FUN_0117dc58(puVar15,&local_e0);
        puVar15 = local_110;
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
        puVar15 = puVar15 + 0x10;
        local_b0 = local_78;
        FUN_0117db64(puVar15,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1f;
        local_c0 = "\nIgnoring their content-modify.";
        local_d0 = local_88;
        FUN_0117d7a0(puVar15,&local_c0,&local_d0);
        FUN_0117dc58(puVar15,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
        local_a0 = "No changes detected.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00eb88e8 to 00eb88fb has its CatchHandler @ 00eb89e0 */
        FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
      }
    }
    else {
      lVar17 = *(long *)(param_1 + 8);
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Xmpp_Jingle.cpp",0x54900000032,
                   lVar17 + 0x80,0,uVar7);
      if (local_110 != (undefined4 *)0x0) {
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*param_5;
        }
        uStack_80 = *(undefined4 *)(param_5 + 1);
        local_78 = "Session Id";
        uStack_70 = 10;
                    /* try { // try from 00eb7e8c to 00eb7fbb has its CatchHandler @ 00eb89f0 */
        FUN_009bfeac(&local_110,&local_78,&local_88);
        puVar15 = local_110;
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
        puVar15 = puVar15 + 0x10;
        local_b0 = local_78;
        FUN_0117db64(puVar15,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x21;
        local_c0 = "Xmpp::Jingle::actionContentModify";
        local_d0 = local_88;
        FUN_0117d7a0(puVar15,&local_c0,&local_d0);
        FUN_0117dc58(puVar15,&local_e0);
        puVar15 = local_110;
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
        puVar15 = puVar15 + 0x10;
        local_b0 = local_78;
        FUN_0117db64(puVar15,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1f;
        local_c0 = "\nIgnoring their content-modify.";
        local_d0 = local_88;
        FUN_0117d7a0(puVar15,&local_c0,&local_d0);
        FUN_0117dc58(puVar15,&local_e0);
        local_88 = (undefined4 *)&DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x1a);
        local_a0 = "Session not in Idle state.";
        local_78 = "Reason";
        uStack_80 = 3;
        uStack_70 = 6;
                    /* try { // try from 00eb7ff0 to 00eb8003 has its CatchHandler @ 00eb89e4 */
        FUN_008e22fc(&local_110,&local_78,&local_88,&local_a0);
      }
    }
    FUN_0109275c(&local_110);
  }
  return;
}

