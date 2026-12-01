// rea decompile_all
// name: FUN_00d32d24
// address: 0xd32d24
// body: available
// range: 0xd32d24-0xd33307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d32d24(long param_1)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  undefined4 uVar8;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  long local_f0 [6];
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar6 = *(int *)(param_1 + 0x988);
  if (iVar6 - 1U < 4 || iVar6 == 6) {
    return;
  }
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0xa58) = *(undefined4 *)(param_1 + 0x11d0);
    *(undefined4 *)(param_1 + 0xa38) = *(undefined4 *)(param_1 + 0x11cc);
    return;
  }
  pcVar1 = (char *)(param_1 + 0x11c8);
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_f0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x6c20000002a,param_1 + 0x10,0,
               uVar4);
  if (local_f0[0] != 0) {
    uVar2 = *(uint *)(param_1 + 0x988);
    if (uVar2 < 7) {
      local_80 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar2];
      uVar8 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar2 * 4);
    }
    else {
      uVar8 = 3;
      local_80 = &DAT_002873af;
    }
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar8);
    uStack_68 = 3;
    local_60 = "State";
    uStack_58 = 5;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d32e30 to 00d32ecf has its CatchHandler @ 00d33324 */
    FUN_008bcf9c(local_f0,&local_60,&local_70,&local_80);
    local_c0 = &DAT_0029b1fb;
    local_60 = (char *)0x0;
    uStack_58 = 0;
    uStack_b8 = 3;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    lVar7 = local_f0[0] + 0x40;
    local_90 = local_60;
    FUN_0117db64(lVar7,&local_90);
    uStack_a8 = uStack_68;
    uStack_a4 = uStack_64;
    local_98 = 0x22;
    local_a0 = "Rtp::Session::handlePendingChanges";
    local_b0 = local_70;
    FUN_0117d7a0(lVar7,&local_a0,&local_b0);
    FUN_0117dc58(lVar7,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0x15;
    local_60 = "Current Desired Media";
    uStack_68 = 3;
                    /* try { // try from 00d32ef4 to 00d32f03 has its CatchHandler @ 00d33318 */
    uVar4 = FUN_00d56fd8(local_f0,&local_60,&local_70,param_1 + 0xa58);
    uStack_58 = 0x15;
    local_70 = &DAT_0029b1fb;
    local_60 = "Pending Desired Media";
    uStack_68 = 3;
                    /* try { // try from 00d32f24 to 00d32f2f has its CatchHandler @ 00d33314 */
    uVar4 = FUN_00d56fd8(uVar4,&local_60,&local_70,param_1 + 0x11d0);
    local_100 = "Current Hold State";
    local_f8 = 0x12;
    local_110 = "%{} / %{}";
    local_108 = 9;
                    /* try { // try from 00d32f60 to 00d32f67 has its CatchHandler @ 00d33310 */
    FUN_00d0693c(&local_80,param_1 + 0xa38);
                    /* try { // try from 00d32f6c to 00d32f8b has its CatchHandler @ 00d33320 */
    FUN_00d0693c(&local_90,param_1 + 0xa3c);
    uVar4 = FUN_00d2d69c(uVar4,&local_100,&local_110,&local_80,&local_90);
                    /* try { // try from 00d32f98 to 00d32fd3 has its CatchHandler @ 00d3331c */
    FUN_00d0693c(&local_a0,param_1 + 0x11cc);
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0x12;
    local_60 = "Pending Hold State";
    uStack_68 = 3;
    uVar4 = FUN_008bcf9c(uVar4,&local_60,&local_70,&local_a0);
    bVar3 = *(char *)(param_1 + 0x11c9) != '\0';
    local_b0 = &DAT_0027c07d;
    if (bVar3) {
      local_b0 = &DAT_00275f42;
    }
    local_60 = "Pending Force Offer";
    uVar8 = 2;
    if (bVar3) {
      uVar8 = 3;
    }
    local_70 = &DAT_0029b1fb;
    uStack_58 = 0x13;
    _uStack_a8 = CONCAT44(uStack_a4,uVar8);
    uStack_68 = 3;
                    /* try { // try from 00d3301c to 00d3302b has its CatchHandler @ 00d3330c */
    uVar4 = FUN_008e22fc(uVar4,&local_60,&local_70,&local_b0);
    local_70 = &DAT_0029b1fb;
    local_60 = "Pending Network Parameters Changed";
    local_c0 = &DAT_0027c07d;
    if (*pcVar1 != '\0') {
      local_c0 = &DAT_00275f42;
    }
    uStack_b8 = 2;
    if (*pcVar1 != '\0') {
      uStack_b8 = 3;
    }
    uStack_58 = 0x22;
    uStack_68 = 3;
                    /* try { // try from 00d33064 to 00d33073 has its CatchHandler @ 00d33308 */
    FUN_008e22fc(uVar4,&local_60,&local_70,&local_c0);
  }
  FUN_0109275c(local_f0);
  if ((*(int *)(param_1 + 0xa58) != *(int *)(param_1 + 0x11d0)) && (*(int *)(param_1 + 0x988) != 1))
  {
    if (*(int *)(param_1 + 0x988) - 1U < 2) {
      plVar5 = *(long **)(param_1 + 0xa68);
      *(undefined8 *)(param_1 + 0xa68) = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
      plVar5 = *(long **)(param_1 + 0xa70);
      *(undefined8 *)(param_1 + 0xa70) = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    *(undefined4 *)(param_1 + 0x988) = 1;
    FUN_0109f05c(param_1 + 0x9a0);
    if (*(int *)(param_1 + 0x988) - 3U < 2) {
      FUN_00d44a24(param_1);
      FUN_00d436dc(param_1);
    }
  }
  *(undefined4 *)(param_1 + 0xa58) = *(undefined4 *)(param_1 + 0x11d0);
  if (*pcVar1 == '\0') {
    FUN_00d34ba4(param_1);
  }
  else {
    *pcVar1 = '\0';
    FUN_00d3ac08(param_1);
  }
  if (*(int *)(param_1 + 0xa38) != *(int *)(param_1 + 0x11cc)) {
    *(int *)(param_1 + 0xa38) = *(int *)(param_1 + 0x11cc);
    if (*(long *)(param_1 + 0x1320) != 0) {
      if (*(int *)(param_1 + 0x988) != 1) {
        if (*(int *)(param_1 + 0x988) - 1U < 2) {
          plVar5 = *(long **)(param_1 + 0xa68);
          *(undefined8 *)(param_1 + 0xa68) = 0;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 8))();
          }
          plVar5 = *(long **)(param_1 + 0xa70);
          *(undefined8 *)(param_1 + 0xa70) = 0;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 8))();
          }
        }
        *(undefined4 *)(param_1 + 0x988) = 1;
        FUN_0109f05c(param_1 + 0x9a0);
        if (*(int *)(param_1 + 0x988) - 3U < 2) {
          FUN_00d44a24(param_1);
          FUN_00d436dc(param_1);
        }
      }
      lVar7 = *(long *)(param_1 + 0x1320);
      *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(param_1 + 0xa38);
      if (*(long *)(param_1 + 0x1398) != 0) {
        FUN_00d72634(*(long *)(param_1 + 0x1398),*(undefined8 *)(lVar7 + 8));
      }
    }
    if (*(long *)(param_1 + 0x1488) != 0) {
      if (*(int *)(param_1 + 0x988) != 1) {
        if (*(int *)(param_1 + 0x988) - 1U < 2) {
          plVar5 = *(long **)(param_1 + 0xa68);
          *(undefined8 *)(param_1 + 0xa68) = 0;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 8))();
          }
          plVar5 = *(long **)(param_1 + 0xa70);
          *(undefined8 *)(param_1 + 0xa70) = 0;
          if (plVar5 != (long *)0x0) {
            (**(code **)(*plVar5 + 8))();
          }
        }
        *(undefined4 *)(param_1 + 0x988) = 1;
        FUN_0109f05c(param_1 + 0x9a0);
        if (*(int *)(param_1 + 0x988) - 3U < 2) {
          FUN_00d44a24(param_1);
          FUN_00d436dc(param_1);
        }
      }
      lVar7 = *(long *)(param_1 + 0x1488);
      *(undefined4 *)(lVar7 + 8) = *(undefined4 *)(param_1 + 0xa38);
      if (*(long *)(param_1 + 0x1500) != 0) {
        FUN_00dcbef4(*(long *)(param_1 + 0x1500),*(undefined8 *)(lVar7 + 8));
      }
    }
  }
  if (*(char *)(param_1 + 0x11c9) == '\0') {
LAB_00d332ec:
    iVar6 = *(int *)(param_1 + 0x988);
  }
  else {
    *(undefined1 *)(param_1 + 0x11c9) = 0;
    if (*(int *)(param_1 + 0x988) == 1) goto LAB_00d332f8;
    if (*(int *)(param_1 + 0x988) - 1U < 2) {
      plVar5 = *(long **)(param_1 + 0xa68);
      *(undefined8 *)(param_1 + 0xa68) = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
      plVar5 = *(long **)(param_1 + 0xa70);
      *(undefined8 *)(param_1 + 0xa70) = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    *(undefined4 *)(param_1 + 0x988) = 1;
    FUN_0109f05c(param_1 + 0x9a0);
    iVar6 = *(int *)(param_1 + 0x988);
    if (iVar6 - 3U < 2) {
      FUN_00d44a24(param_1);
      FUN_00d436dc(param_1);
      goto LAB_00d332ec;
    }
  }
  if (iVar6 != 1) {
    return;
  }
LAB_00d332f8:
  FUN_0109f05c(param_1 + 0x1198);
  return;
}

