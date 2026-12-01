// rea decompile_all
// name: FUN_00d46488
// address: 0xd46488
// body: available
// range: 0xd46488-0xd46b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d46488(long param_1,long param_2,int *param_3,int *param_4)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  long local_110 [6];
  char *local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (param_3 == (int *)0x0) {
    bVar2 = false;
joined_r0x00d46518:
    if (param_4 == (int *)0x0) goto LAB_00d4651c;
LAB_00d465b0:
    iVar9 = param_4[0x42];
    iVar10 = 0;
    if (iVar9 == 0) {
LAB_00d4666c:
      bVar8 = 1;
LAB_00d46670:
      if (!(bool)(bVar2 | bVar8 & iVar10 != 0)) goto LAB_00d46700;
    }
    else {
      iVar10 = 0;
      lVar5 = (long)iVar9 * 8;
      do {
        lVar5 = lVar5 + -8;
        if (**(int **)(*(long *)(param_4 + 0x40) + lVar5) == 1) {
          uVar3 = FUN_009fa6cc(*(int **)(*(long *)(param_4 + 0x40) + lVar5) + 8,param_4 + 0x46);
          if ((uVar3 & 1) != 0) goto LAB_00d4660c;
          iVar10 = iVar10 + 1;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar10 == 0) {
LAB_00d4660c:
        iVar9 = param_4[0x42];
        if (iVar9 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
          lVar5 = (long)iVar9 * 8;
          do {
            lVar5 = lVar5 + -8;
            if (**(int **)(*(long *)(param_4 + 0x40) + lVar5) == 2) {
              iVar10 = iVar10 + 1;
              uVar3 = FUN_009fa6cc(*(int **)(*(long *)(param_4 + 0x40) + lVar5) + 8,param_4 + 0x54);
              if ((uVar3 & 1) != 0) {
                bVar8 = 0;
                goto LAB_00d46670;
              }
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        goto LAB_00d4666c;
      }
    }
LAB_00d46684:
    bVar8 = 1;
    local_e0 = "ICE mismatch detected.";
    local_d8 = 0x16;
    uStack_d4 = 0;
  }
  else {
    iVar9 = param_3[0x42];
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = 0;
      lVar5 = (long)iVar9 * 8;
      do {
        lVar5 = lVar5 + -8;
        if (**(int **)(*(long *)(param_3 + 0x40) + lVar5) == 1) {
          uVar3 = FUN_009fa6cc(*(int **)(*(long *)(param_3 + 0x40) + lVar5) + 8,param_3 + 0x46);
          if ((uVar3 & 1) != 0) goto LAB_00d4653c;
          iVar10 = iVar10 + 1;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (iVar10 != 0) {
        bVar2 = true;
        goto joined_r0x00d46518;
      }
LAB_00d4653c:
      iVar9 = param_3[0x42];
      if (iVar9 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        lVar5 = (long)iVar9 * 8;
        do {
          lVar5 = lVar5 + -8;
          if (**(int **)(*(long *)(param_3 + 0x40) + lVar5) == 2) {
            iVar10 = iVar10 + 1;
            uVar3 = FUN_009fa6cc(*(int **)(*(long *)(param_3 + 0x40) + lVar5) + 8,param_3 + 0x54);
            if ((uVar3 & 1) != 0) {
              bVar8 = 0;
              goto LAB_00d465a0;
            }
          }
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    bVar8 = 1;
LAB_00d465a0:
    bVar2 = (bool)(bVar8 & iVar10 != 0);
    if (param_4 != (int *)0x0) goto LAB_00d465b0;
LAB_00d4651c:
    if (bVar2) goto LAB_00d46684;
LAB_00d46700:
    if ((param_3 != (int *)0x0) && (param_4 != (int *)0x0)) {
      local_e0 = "ICE mismatch detected.";
      local_d8 = 0x16;
      uStack_d4 = 0;
      if ((param_3[0x42] == 0) != (param_4[0x42] == 0)) {
        bVar8 = 1;
        goto LAB_00d4669c;
      }
    }
    bVar8 = 0;
    local_d8 = 0x1e;
    uStack_d4 = 0;
    local_e0 = "ICE is disabled on local side.";
    if (((*(int *)(param_1 + 0x518) - 5U < 2) && (*(int *)(param_1 + 0x51c) == 0)) &&
       (0 < *(int *)(param_1 + 0x520))) {
      local_d8 = 0x35;
      uStack_d4 = 0;
      local_e0 = "Remote ICE information for audio stream is not valid.";
      if ((param_3 == (int *)0x0) || (uVar3 = FUN_00d47f38(param_3 + 0x36), (uVar3 & 1) != 0)) {
        local_d8 = 0x35;
        local_e0 = "Remote ICE information for video stream is not valid.";
        if ((param_4 == (int *)0x0) || (uVar3 = FUN_00d47f38(param_4 + 0x36), (uVar3 & 1) != 0)) {
          uVar4 = FUN_0108f990(0);
          FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x18150000002a,
                       param_1 + 0x10,0,uVar4);
          if (local_110[0] != 0) {
            uVar1 = *(uint *)(param_1 + 0x988);
            if (uVar1 < 7) {
              local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
              uVar6 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
            }
            else {
              uVar6 = 3;
              local_90 = &DAT_002873af;
            }
            uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
            uStack_78 = 3;
            local_70 = "State";
            uStack_68 = 5;
            local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d46a6c to 00d46b0b has its CatchHandler @ 00d46b1c */
            FUN_008bcf9c(local_110,&local_70,&local_80,&local_90);
            local_d0 = &DAT_0029b1fb;
            local_70 = (char *)0x0;
            uStack_68 = 0;
            uStack_c8 = 3;
            uStack_88 = CONCAT44(uStack_c4,3);
            local_80 = (undefined *)0x0;
            uStack_78 = 0;
            local_90 = &DAT_0029b1fb;
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            lVar5 = local_110[0] + 0x40;
            local_a0 = local_70;
            FUN_0117db64(lVar5,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_a8 = 0x15;
            local_b0 = "ICE support detected.";
            local_c0 = local_80;
            FUN_0117d7a0(lVar5,&local_b0,&local_c0);
            FUN_0117dc58(lVar5,&local_d0);
          }
          FUN_0109275c(local_110);
          return 1;
        }
      }
      bVar8 = 0;
    }
  }
LAB_00d4669c:
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x17f80000002a,param_1 + 0x10,
               0,uVar4);
  if (local_110[0] != 0) {
    uVar1 = *(uint *)(param_1 + 0x988);
    if (uVar1 < 7) {
      local_90 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
      uVar6 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
    }
    else {
      uVar6 = 3;
      local_90 = &DAT_002873af;
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
    uStack_78 = 3;
    local_70 = "State";
    uStack_68 = 5;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d4677c to 00d4681b has its CatchHandler @ 00d46b24 */
    FUN_008bcf9c(local_110,&local_70,&local_80,&local_90);
    local_d0 = &DAT_0029b1fb;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar5 = local_110[0] + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar5,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x15;
    local_b0 = "Not going to use ICE.";
    local_c0 = local_80;
    FUN_0117d7a0(lVar5,&local_b0,&local_c0);
    FUN_0117dc58(lVar5,&local_d0);
    local_80 = &DAT_0029b1fb;
    uStack_68 = 6;
    local_70 = "Reason";
    uStack_78 = 3;
                    /* try { // try from 00d4683c to 00d4684f has its CatchHandler @ 00d46b20 */
    FUN_008bcf9c(local_110,&local_70,&local_80,&local_e0);
  }
  FUN_0109275c(local_110);
  if (param_3 != (int *)0x0) {
    if (param_2 != 0) {
      bVar7 = 0;
      if (((*(int *)(param_1 + 0x518) - 5U < 2) && (*(int *)(param_1 + 0x51c) == 0)) &&
         (0 < *(int *)(param_1 + 0x520))) {
        bVar7 = bVar8 & *(char *)((long)param_3 + 0xd9) == '\0';
      }
      lVar5 = FUN_00d48060(*(long *)(*(long *)(param_2 + 0x130) + (long)*param_3 * 8) + 0xa0);
      *(byte *)(lVar5 + 0x50) = bVar7;
    }
    FUN_00d43c40(param_3 + 0x36);
  }
  if (param_4 != (int *)0x0) {
    if (param_2 != 0) {
      bVar7 = 0;
      if (((*(int *)(param_1 + 0x518) - 5U < 2) && (*(int *)(param_1 + 0x51c) == 0)) &&
         (0 < *(int *)(param_1 + 0x520))) {
        bVar7 = bVar8 & *(char *)((long)param_4 + 0xd9) == '\0';
      }
      lVar5 = FUN_00d48060(*(long *)(*(long *)(param_2 + 0x130) + (long)*param_4 * 8) + 0xa0);
      *(byte *)(lVar5 + 0x50) = bVar7;
    }
    FUN_00d43c40(param_4 + 0x36);
  }
  return 0;
}

