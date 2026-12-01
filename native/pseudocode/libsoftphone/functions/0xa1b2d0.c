// rea decompile_all
// name: FUN_00a1b2d0
// address: 0xa1b2d0
// body: available
// range: 0xa1b2d0-0xa1b6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1b2d0(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  void *pvVar7;
  long lVar8;
  char *local_1260;
  undefined4 local_1258;
  undefined **local_1250;
  long local_1248;
  code *local_1240;
  undefined8 uStack_1238;
  undefined4 uStack_1230;
  undefined3 uStack_122c;
  undefined ***local_1228;
  undefined **local_100;
  long local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [48];
  long local_90;
  long lStack_88;
  undefined4 *local_60;
  undefined4 local_58;
  undefined **local_38;
  
  lVar8 = *(long *)(param_1 + 0xaf0);
  if (lVar8 != 0) {
    FUN_0109b820(&local_90);
    uStack_122c = 0;
    uStack_1230 = 0;
    local_1250 = &PTR_LAB_013d2388;
    local_1228 = &local_1250;
    local_1240 = FUN_00a1b2d0;
    uStack_1238 = 0;
    local_1248 = param_1;
                    /* try { // try from 00a1b334 to 00a1b33b has its CatchHandler @ 00a1b800 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_1228 != (undefined ***)0x0) {
                    /* try { // try from 00a1b388 to 00a1b38b has its CatchHandler @ 00a1b7e8 */
      lVar3 = (*(code *)(*local_1228)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[2] = lStack_88;
    plVar2[1] = local_90;
    plVar4 = *(long **)(lVar8 + 0x30);
    *(long **)(lVar8 + 0x30) = plVar2;
    if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
      (**(code **)(*plVar4 + 8))();
    }
    iVar1 = *(int *)(*(long *)(param_1 + 0xaf0) + 0x18);
    if (iVar1 == 3) {
      local_1258 = 0x2f;
      local_1260 = "Broadsoft: Failed to get BLF state. Retrying...";
      FUN_00c30fe4(&local_1260);
      FUN_00cb1020(*(long *)(param_1 + 0xaf0) + 0x10);
      FUN_00cb04c8(*(long *)(param_1 + 0xaf0) + 0x10);
    }
    else if (iVar1 == 2) {
      puVar5 = *(undefined4 **)(*(long *)(param_1 + 0x308) + 0x58);
      local_58 = *(undefined4 *)(*(long *)(param_1 + 0x308) + 0x60);
      local_60 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_60 = puVar5;
      }
      lVar8 = FUN_009cd33c(DAT_014693a0[0x25],&local_60);
      if (lVar8 != 0) {
        FUN_0122c3d4(&local_90,lVar8);
        local_1248 = CONCAT44(local_1248._4_4_,3);
        local_1250 = (undefined **)&DAT_00275be3;
                    /* try { // try from 00a1b430 to 00a1b437 has its CatchHandler @ 00a1b7e0 */
        local_38 = (undefined **)FUN_0121b4a8(&local_1250);
                    /* try { // try from 00a1b43c to 00a1b447 has its CatchHandler @ 00a1b7ac */
        FUN_0122c578(auStack_c0,&local_38);
        if (*(int *)((long)local_38 + -4) != 0) {
          ppuVar6 = local_38 + -1;
          iVar1 = FUN_013a0a00(0xffffffff,ppuVar6);
          if (iVar1 == 1) {
            operator_delete__(ppuVar6);
          }
        }
        iVar1 = *(int *)(*(long *)(param_1 + 0xaf0) + 0x78);
        if (iVar1 != 0) {
          lVar8 = *(long *)(*(long *)(param_1 + 0xaf0) + 0x70);
          lVar3 = (long)iVar1 << 5;
          do {
                    /* try { // try from 00a1b490 to 00a1b49b has its CatchHandler @ 00a1b830 */
            FUN_00cb29c0(&local_1250,lVar8);
            local_f0 = &DAT_002bc31a;
            local_e8 = 0;
            local_d0 = (undefined **)&DAT_002bc31a;
            if (local_1250 != (undefined **)0x0) {
              local_d0 = local_1250;
            }
            local_c8 = (undefined4)local_1248;
            uStack_d8 = 0xd;
            local_e0 = "broadsoft xsi";
                    /* try { // try from 00a1b4c4 to 00a1b4d7 has its CatchHandler @ 00a1b820 */
            FUN_00b68fe0(&local_d0,&local_e0,&local_f0,auStack_c0);
            FUN_0121c4d4(&local_1250);
            lVar8 = lVar8 + 0x20;
            lVar3 = lVar3 + -0x20;
          } while (lVar3 != 0);
        }
                    /* try { // try from 00a1b4ec to 00a1b4f3 has its CatchHandler @ 00a1b7a8 */
        FUN_008fa218(&local_1250);
        local_38 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a1b500 to 00a1b513 has its CatchHandler @ 00a1b774 */
        FUN_00999578(&local_90,auStack_c0,&local_1250,&local_38);
        if (*(int *)((long)local_1250 + -4) != 0) {
          ppuVar6 = local_1250 + -1;
          iVar1 = FUN_013a0a00(0xffffffff,ppuVar6);
          if (iVar1 == 1) {
            operator_delete__(ppuVar6);
          }
        }
        local_1248._0_4_ = 0x13;
        local_1250 = (undefined **)0x281ae4;
                    /* try { // try from 00a1b554 to 00a1b55b has its CatchHandler @ 00a1b770 */
        local_38 = (undefined **)FUN_0121b4a8(&local_1250);
        ppuVar6 = *(undefined ***)(*(long *)(param_1 + 0xaf0) + 0x60);
        local_1250 = (undefined **)&DAT_002bc31a;
        if (ppuVar6 != (undefined **)0x0) {
          local_1250 = ppuVar6;
        }
        local_1248 = CONCAT44(local_1248._4_4_,*(undefined4 *)(*(long *)(param_1 + 0xaf0) + 0x68));
                    /* try { // try from 00a1b57c to 00a1b583 has its CatchHandler @ 00a1b75c */
        local_f8 = FUN_0121b4a8(&local_1250);
                    /* try { // try from 00a1b588 to 00a1b58f has its CatchHandler @ 00a1b728 */
        FUN_008fa0d0(&local_1250);
        local_100 = &PTR_LAB_013b7b70;
                    /* try { // try from 00a1b594 to 00a1b5ab has its CatchHandler @ 00a1b6f4 */
        FUN_009994dc(&local_90,&local_38,&local_f8,&local_1250,&local_100);
        if (*(int *)((long)local_1250 + -4) != 0) {
          ppuVar6 = local_1250 + -1;
          iVar1 = FUN_013a0a00(0xffffffff,ppuVar6);
          if (iVar1 == 1) {
            operator_delete__(ppuVar6);
          }
        }
        if (*(int *)(local_f8 + -4) != 0) {
          pvVar7 = (void *)(local_f8 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar1 == 1) {
            operator_delete__(pvVar7);
          }
        }
        if (*(int *)((long)local_38 + -4) != 0) {
          ppuVar6 = local_38 + -1;
          iVar1 = FUN_013a0a00(0xffffffff,ppuVar6);
          if (iVar1 == 1) {
            operator_delete__(ppuVar6);
          }
        }
                    /* try { // try from 00a1b63c to 00a1b643 has its CatchHandler @ 00a1b6f0 */
        (**(code **)(*DAT_014693a0 + 0x288))(DAT_014693a0,&local_90);
                    /* try { // try from 00a1b64c to 00a1b657 has its CatchHandler @ 00a1b6ec */
        FUN_009e9ac0(&local_1250,&local_90,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x130),
                     *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x128));
                    /* try { // try from 00a1b658 to 00a1b663 has its CatchHandler @ 00a1b6dc */
        FUN_00a2ef8c(param_1,&local_1250);
        FUN_00a13188(&local_1250);
        FUN_0122c6f4(auStack_c0);
        FUN_0122c6f4(&local_90);
      }
      FUN_00aa4e94(param_1 + 0x998);
    }
  }
  return;
}

