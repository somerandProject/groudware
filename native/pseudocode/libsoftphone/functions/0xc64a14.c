// rea decompile_all
// name: FUN_00c64a14
// address: 0xc64a14
// body: available
// range: 0xc64a14-0xc64f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c64a14(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined **ppuVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined **local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined **local_d0;
  long lStack_c8;
  long local_c0;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined **local_80;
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
  
  (**(code **)(*param_1 + 0x18))(&local_d0);
  if (((DAT_01424488 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_01424488), iVar3 != 0)) {
    DAT_01424478 = &PTR_LAB_013ab530;
    DAT_01424480 = 3;
    __cxa_guard_release(&DAT_01424488);
  }
  cVar2 = FUN_00682260(&local_d0,&DAT_01424478);
  if (cVar2 == '\0') {
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 00c64b80 to 00c64bab has its CatchHandler @ 00c64f68 */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_d0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x1d00000004b,&local_40,0,uVar4);
    FUN_0121c4d4(&local_40);
    if (local_d0 != (undefined **)0x0) {
                    /* try { // try from 00c64bbc to 00c64c4f has its CatchHandler @ 00c64f80 */
      FUN_0066bba8(&local_e0,param_2);
      local_40 = 0;
      uStack_98 = 0x3e;
      local_a0 = "Can\'t cancel redirect flow \"%{}\", it is currently in progress.";
      uStack_58 = CONCAT44(uStack_94,0x3e);
      uStack_38 = uStack_38 & 0xffffffff00000000;
      local_50 = 0;
      uStack_48 = 0;
      local_60 = "Can\'t cancel redirect flow \"%{}\", it is currently in progress.";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = local_d0 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_78 = CONCAT44(uStack_d4,uStack_d8);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_80 = local_e0;
      local_90 = local_50;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
    }
  }
  else {
    uStack_d8 = *(uint *)(param_1 + 0xe);
    local_e0 = &PTR_LAB_013ab5f0;
    cVar2 = FUN_00682260(&local_e0,param_2);
    if (cVar2 == '\0') {
      if (((DAT_01424768 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_01424768), iVar3 != 0)) {
        DAT_01424758 = &PTR_LAB_013ab5f0;
        DAT_01424760 = 0;
        __cxa_guard_release(&DAT_01424768);
      }
      cVar2 = FUN_00682260(&local_e0,&DAT_01424758);
      if (cVar2 == '\0') {
        return;
      }
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 00c64ca0 to 00c64ccb has its CatchHandler @ 00c64f60 */
      uVar4 = FUN_0108f990(0);
      FUN_01092bb8(&local_d0,
                   "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                   0x1de0000004b,&local_40,0,uVar4);
      FUN_0121c4d4(&local_40);
      if (local_d0 != (undefined **)0x0) {
                    /* try { // try from 00c64cdc to 00c64d6f has its CatchHandler @ 00c64f64 */
        FUN_0066bba8(&local_f0,param_2);
        local_40 = 0;
        uStack_98 = 0x1f;
        local_a0 = "Cancelling redirect flow \"%{}\".";
        uStack_58 = CONCAT44(uStack_94,0x1f);
        uStack_38 = uStack_38 & 0xffffffff00000000;
        local_50 = 0;
        uStack_48 = 0;
        local_60 = "Cancelling redirect flow \"%{}\".";
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        ppuVar1 = local_d0 + 8;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(ppuVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        uStack_78 = uStack_e8;
        local_80 = local_f0;
        local_90 = local_50;
        FUN_0117d7a0(ppuVar1,&local_80,&local_90);
        FUN_0117dc58(ppuVar1,&local_a0);
      }
      FUN_0109275c(&local_d0);
      if (((param_3 & 1) == 0) && ((uStack_d8 & 0xfffffffe) == 2)) {
        (**(code **)(*param_1 + 0x18))(&local_d0,param_1);
        if (((DAT_01424458 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_01424458), iVar3 != 0)) {
          DAT_01424448 = &PTR_LAB_013ab530;
          DAT_01424450 = 1;
          __cxa_guard_release(&DAT_01424458);
        }
                    /* try { // try from 00c64db0 to 00c64dbf has its CatchHandler @ 00c64f48 */
        cVar2 = FUN_00682260(&local_d0,&DAT_01424448);
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*param_1 + 0x38))(param_1);
          FUN_00c62dac(uVar4,uVar4,0);
        }
      }
      lStack_c8 = param_1[0xb];
      local_d0 = &PTR_FUN_013e1448;
      if (lStack_c8 != 0) {
        *(int *)(lStack_c8 + 0xa4) = *(int *)(lStack_c8 + 0xa4) + 1;
      }
      local_c0 = param_1[0xc];
      if (local_c0 != 0) {
        *(int *)(local_c0 + 0xa4) = *(int *)(local_c0 + 0xa4) + 1;
      }
      local_b0 = (undefined4)param_1[0xe];
      local_b8 = &PTR_LAB_013ab5f0;
      local_a8 = (undefined4)param_1[0xf];
      if (((DAT_014244d0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_014244d0), iVar3 != 0)) {
        DAT_014244c0 = &PTR_LAB_013ab530;
        DAT_014244c8 = 6;
        __cxa_guard_release(&DAT_014244d0);
      }
      local_a8 = DAT_014244c8;
                    /* try { // try from 00c64e4c to 00c64e57 has its CatchHandler @ 00c64f4c */
      FUN_00c63ef4(param_1,&local_d0);
      FUN_00c62534(&local_d0);
      return;
    }
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 00c64aa0 to 00c64acb has its CatchHandler @ 00c64f6c */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_d0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x1ed0000004b,&local_40,0,uVar4);
    FUN_0121c4d4(&local_40);
    if (local_d0 != (undefined **)0x0) {
                    /* try { // try from 00c64adc to 00c64b6f has its CatchHandler @ 00c64f84 */
      FUN_0066bba8(&local_f0,param_2);
      local_40 = 0;
      uStack_98 = 0x4c;
      local_a0 = "Redirect flow \"%{}\" is not currently active, ignoring redirect cancellation.";
      uStack_58 = CONCAT44(uStack_94,0x4c);
      uStack_38 = uStack_38 & 0xffffffff00000000;
      local_50 = 0;
      uStack_48 = 0;
      local_60 = "Redirect flow \"%{}\" is not currently active, ignoring redirect cancellation.";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = local_d0 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      uStack_78 = uStack_e8;
      local_80 = local_f0;
      local_90 = local_50;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
    }
  }
  FUN_0109275c(&local_d0);
  return;
}

