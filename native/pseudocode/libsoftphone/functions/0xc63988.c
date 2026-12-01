// rea decompile_all
// name: FUN_00c63988
// address: 0xc63988
// body: available
// range: 0xc63988-0xc63def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c63988(long *param_1,long param_2,long *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  char *local_100;
  undefined4 local_f8;
  undefined **local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined **local_d0;
  long *plStack_c8;
  undefined8 local_c0;
  undefined **ppuStack_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  if (*param_3 != 0) {
    if (((DAT_01424768 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_01424768), iVar6 != 0)) {
      DAT_01424760 = 0;
      DAT_01424758 = &PTR_LAB_013ab5f0;
      __cxa_guard_release(&DAT_01424768);
    }
    cVar5 = FUN_00682260(param_2,&DAT_01424758);
    if (cVar5 != '\0') {
      (**(code **)(*param_1 + 0x18))(&local_d0,param_1);
      if (((DAT_01424488 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_01424488), iVar6 != 0)) {
        DAT_01424478 = &PTR_LAB_013ab530;
        DAT_01424480 = 3;
        __cxa_guard_release(&DAT_01424488);
      }
      cVar5 = FUN_00682260(&local_d0,&DAT_01424478);
      if (cVar5 == '\0') {
        local_40 = (long)&uStack_38 + 4;
        uStack_38 = 0;
                    /* try { // try from 00c63ae8 to 00c63b13 has its CatchHandler @ 00c63e18 */
        uVar7 = FUN_0108f990(0);
        FUN_01092bb8(&local_d0,
                     "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                     0x16b0000004b,&local_40,0,uVar7);
        FUN_0121c4d4(&local_40);
        if (local_d0 != (undefined **)0x0) {
          local_e8 = (undefined4)param_1[0xe];
          local_f0 = &PTR_LAB_013ab5f0;
                    /* try { // try from 00c63b38 to 00c63bc7 has its CatchHandler @ 00c63e2c */
          FUN_0066bba8(&local_e0,&local_f0);
          local_40 = 0;
          uStack_98 = 0x49;
          local_a0 = "Redirect flow \"%{}\" is already in progress, ignoring new redirect source.";
          uStack_58 = CONCAT44(uStack_94,0x49);
          uStack_38 = uStack_38 & 0xffffffff00000000;
          local_50 = 0;
          uStack_48 = 0;
          local_60 = "Redirect flow \"%{}\" is already in progress, ignoring new redirect source.";
          FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
          ppuVar1 = local_d0 + 8;
          uStack_68 = uStack_38;
          local_70 = local_40;
          FUN_0117db64(ppuVar1,&local_70);
          uStack_88 = CONCAT44(uStack_44,uStack_48);
          local_90 = local_50;
          uStack_78 = uStack_d8;
          uStack_80 = local_e0;
          FUN_0117d7a0(ppuVar1,&uStack_80,&local_90);
          FUN_0117dc58(ppuVar1,&local_a0);
        }
      }
      else {
        uVar7 = FUN_00bb83d4();
        plVar8 = (long *)FUN_00906d14(uVar7,param_3);
        if (plVar8 == (long *)0x0) {
          local_40 = (long)&uStack_38 + 4;
          uStack_38 = 0;
                    /* try { // try from 00c63bd8 to 00c63bff has its CatchHandler @ 00c63e10 */
          uVar7 = FUN_0108f990();
          FUN_01092bb8(&local_d0,
                       "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp"
                       ,0x1750000004b,&local_40,0,uVar7);
          FUN_0121c4d4(&local_40);
          if (local_d0 != (undefined **)0x0) {
            local_e8 = (undefined4)param_1[0xe];
            local_f0 = &PTR_LAB_013ab5f0;
                    /* try { // try from 00c63c24 to 00c63cb3 has its CatchHandler @ 00c63e14 */
            FUN_0066bba8(&local_e0,&local_f0);
            local_40 = 0;
            uStack_98 = 0x3f;
            local_a0 = "Redirect source is not in repository, ignoring redirect source.";
            uStack_58 = CONCAT44(uStack_94,0x3f);
            uStack_38 = uStack_38 & 0xffffffff00000000;
            local_50 = 0;
            uStack_48 = 0;
            local_60 = "Redirect source is not in repository, ignoring redirect source.";
            FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
            ppuVar1 = local_d0 + 8;
            uStack_68 = uStack_38;
            local_70 = local_40;
            FUN_0117db64(ppuVar1,&local_70);
            uStack_88 = CONCAT44(uStack_44,uStack_48);
            local_90 = local_50;
            uStack_78 = uStack_d8;
            uStack_80 = local_e0;
            FUN_0117d7a0(ppuVar1,&uStack_80,&local_90);
            FUN_0117dc58(ppuVar1,&local_a0);
          }
        }
        else {
          uVar7 = (**(code **)(*plVar8 + 0xa0))();
          bVar4 = (*(uint *)(param_2 + 8) & 0xfffffffe) != 2;
          bVar3 = (int)uVar7 == 10;
          if (bVar4) {
            bVar3 = (int)uVar7 - 5U < 3;
          }
          if (bVar3) {
            if (!bVar4) {
              FUN_00c62dac(uVar7,param_3,1);
            }
            param_3 = (long *)*param_3;
            plStack_c8 = param_3;
            if (param_3 == (long *)0x0) {
              local_d0 = &PTR_FUN_013e1448;
              local_b0 = *(undefined4 *)(param_2 + 8);
              local_c0 = 0;
              ppuStack_b8 = &PTR_LAB_013ab5f0;
              local_a8 = 1;
            }
            else {
              local_b0 = *(undefined4 *)(param_2 + 8);
              local_c0 = 0;
              ppuStack_b8 = &PTR_LAB_013ab5f0;
              *(int *)((long)param_3 + 0xa4) = *(int *)((long)param_3 + 0xa4) + 2;
              local_d0 = &PTR_FUN_013e1448;
              local_a8 = 1;
              if ((int)param_3[0x14] - 1U < 2) {
                    /* try { // try from 00c63ab0 to 00c63ab7 has its CatchHandler @ 00c63df0 */
                FUN_0096ea60(param_3);
              }
              iVar6 = *(int *)((long)param_3 + 0xa4);
              iVar2 = iVar6 + -1;
              *(int *)((long)param_3 + 0xa4) = iVar2;
              if (iVar2 == 0 || iVar6 < 1) {
                (**(code **)(*param_3 + 8))(param_3);
              }
            }
                    /* try { // try from 00c63d64 to 00c63d6f has its CatchHandler @ 00c63df8 */
            FUN_00c63ef4(param_1,&local_d0);
            FUN_00c62534(&local_d0);
            return;
          }
          local_40 = (long)&uStack_38 + 4;
          uStack_38 = 0;
                    /* try { // try from 00c63cc4 to 00c63cef has its CatchHandler @ 00c63e0c */
          uVar7 = FUN_0108f990(0);
          FUN_01092bb8(&local_d0,
                       "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp"
                       ,0x1890000004b,&local_40,0,uVar7);
          FUN_0121c4d4(&local_40);
          if (local_d0 != (undefined **)0x0) {
            local_f8 = 0x40;
            local_100 = "Redirect source is not in valid state, ignoring redirect source.";
                    /* try { // try from 00c63d14 to 00c63d1f has its CatchHandler @ 00c63df4 */
            FUN_008b4804(&local_d0,&local_100);
          }
        }
      }
      FUN_0109275c(&local_d0);
    }
  }
  return;
}

