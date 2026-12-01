// rea decompile_all
// name: FUN_00cc8c24
// address: 0xcc8c24
// body: available
// range: 0xcc8c24-0xcc91a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc8c24(long param_1)

{
  undefined **ppuVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long *local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  long local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  ulong uStack_48;
  
  if (*(int *)(param_1 + 0x84) == 2) {
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x54c00000030,
                 param_1 + 0x10,0,uVar4);
    ppuVar1 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00cc8dfc to 00cc8eeb has its CatchHandler @ 00cc9248 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x33;
      local_90 = "Msrp::Core::Shared::connStateChangedWhileConnecting";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = local_e0 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0xb;
      local_90 = "\nConnected.";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
      local_70 = (undefined *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 00cc8efc to 00cc8f03 has its CatchHandler @ 00cc9210 */
      FUN_010a4efc(param_1 + 0x40,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,0xb);
      local_50 = "Remote Host";
      uStack_58 = 3;
                    /* try { // try from 00cc8f24 to 00cc8f37 has its CatchHandler @ 00cc920c */
      FUN_008ad3f0(&local_e0,&local_50,&local_60,&local_70);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(&local_e0);
    FUN_00cc75b4(param_1,3);
  }
  else if (*(int *)(param_1 + 0x84) == 0) {
    local_f0 = (void *)0x0;
    local_e8 = 0;
    if (*(int *)(param_1 + 0x88) == 2) {
                    /* try { // try from 00cc8c68 to 00cc8c73 has its CatchHandler @ 00cc9208 */
      FUN_010b8ad0(param_1 + 0x78,&local_f0);
      if (*(int *)(param_1 + 0x88) == 2) {
                    /* try { // try from 00cc8c80 to 00cc8c87 has its CatchHandler @ 00cc91f4 */
        lVar3 = FUN_010ba17c(4);
        uVar6 = local_e8 & 0xffffffff;
        if ((int)local_e8 != 0) {
          plVar5 = (long *)((long)local_f0 + 8);
          do {
            if ((int)plVar5[-1] == 4 && *plVar5 == lVar3) {
                    /* try { // try from 00cc8f6c to 00cc8f9b has its CatchHandler @ 00cc91f0 */
              uVar4 = FUN_0108f990(0);
              FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",
                           0x52b00000030,param_1 + 0x10,0,uVar4);
              ppuVar1 = local_e0;
              if (local_e0 != (undefined **)0x0) {
                local_50 = (char *)0x0;
                uStack_48 = uStack_48 & 0xffffffff00000000;
                uStack_a8 = 3;
                local_b0 = &DAT_0029b1fb;
                uStack_68 = CONCAT44(uStack_a4,3);
                local_60 = (undefined *)0x0;
                uStack_58 = 0;
                local_70 = &DAT_0029b1fb;
                    /* try { // try from 00cc8fd0 to 00cc90bf has its CatchHandler @ 00cc91f8 */
                FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                ppuVar1 = ppuVar1 + 8;
                uStack_78 = uStack_48;
                local_80 = local_50;
                FUN_0117db64(ppuVar1,&local_80);
                uStack_98 = CONCAT44(uStack_54,uStack_58);
                local_88 = 0x33;
                local_90 = "Msrp::Core::Shared::connStateChangedWhileConnecting";
                local_a0 = local_60;
                FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
                FUN_0117dc58(ppuVar1,&local_b0);
                local_b0 = &DAT_0029b1fb;
                local_50 = (char *)0x0;
                uStack_48 = uStack_48 & 0xffffffff00000000;
                uStack_a8 = 3;
                uStack_68 = CONCAT44(uStack_a4,3);
                local_60 = (undefined *)0x0;
                uStack_58 = 0;
                local_70 = &DAT_0029b1fb;
                FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
                ppuVar1 = local_e0 + 8;
                uStack_78 = uStack_48;
                local_80 = local_50;
                FUN_0117db64(ppuVar1,&local_80);
                uStack_98 = CONCAT44(uStack_54,uStack_58);
                local_88 = 0x1f;
                local_90 = "\nGoing to try again in a while.";
                local_a0 = local_60;
                FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
                FUN_0117dc58(ppuVar1,&local_b0);
              }
              FUN_0109275c(&local_e0);
                    /* try { // try from 00cc90c8 to 00cc90db has its CatchHandler @ 00cc9234 */
              FUN_00cc75b4(param_1,2);
              FUN_010b9e24(param_1 + 0x78);
              uStack_bc = 0;
              uStack_c0 = 0;
              local_e0 = &PTR_LAB_013e3f68;
              local_b8 = &local_e0;
              local_d0 = FUN_00cc7c18;
              uStack_c8 = 0;
              local_d8 = param_1;
                    /* try { // try from 00cc9104 to 00cc910b has its CatchHandler @ 00cc91e0 */
              plVar5 = operator_new(0x48);
              *plVar5 = (long)&PTR_LAB_013b4b08;
              FUN_0109b820(plVar5 + 1);
              plVar5[8] = 0;
              *plVar5 = (long)&PTR_LAB_013ccaa8;
              plVar5[4] = 0;
              plVar5[3] = 0;
              plVar5[6] = 0;
              plVar5[5] = 0;
              *(undefined8 *)((long)plVar5 + 0x37) = 0;
              if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00cc9158 to 00cc915b has its CatchHandler @ 00cc91a8 */
                lVar3 = (*(code *)(*local_b8)[2])();
                plVar5[8] = lVar3;
              }
              plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Msrp_Core.cpp";
              plVar5[2] = 0x53600000030;
                    /* try { // try from 00cc9174 to 00cc917f has its CatchHandler @ 00cc91b8 */
              local_f8 = plVar5;
              FUN_0109ed60(param_1 + 0x1d8,&local_f8,3000);
              if (local_f8 != (long *)0x0) {
                (**(code **)(*local_f8 + 8))();
              }
              local_f8 = (long *)0xffffffffffffffff;
              goto joined_r0x00cc91a0;
            }
            plVar5 = plVar5 + 6;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
    }
                    /* try { // try from 00cc8cb8 to 00cc8cbf has its CatchHandler @ 00cc9234 */
    uVar4 = FUN_0107e9fc(3);
    local_50 = "/builds/master/acrobits/siplib/src/Msrp_Core.cpp";
    local_e0 = (undefined **)0x2a8c14;
    uStack_48 = 0x53d00000030;
    local_d8 = CONCAT44(local_d8._4_4_,0x13);
                    /* try { // try from 00cc8cf0 to 00cc8cfb has its CatchHandler @ 00cc9230 */
    FUN_0121c414(&local_60,&local_e0);
                    /* try { // try from 00cc8cfc to 00cc8d13 has its CatchHandler @ 00cc9220 */
    FUN_00cc7960(param_1,3,uVar4,&local_50,&local_60);
    FUN_0121c4d4(&local_60);
joined_r0x00cc91a0:
    if ((int)local_e8 != 0) {
      iVar2 = (int)local_e8 + -1;
      local_e8._4_4_ = (int)(local_e8 >> 0x20);
      local_e8 = CONCAT44(local_e8._4_4_,iVar2);
      FUN_0121c4d4((long)local_f0 + (long)iVar2 * 0x30 + 0x20);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar3 = (long)(int)local_e8;
        local_e8._4_4_ = (int)(local_e8 >> 0x20);
        local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar3 + -1));
        FUN_0121c4d4((long)local_f0 + (lVar3 + -1) * 0x30 + 0x20);
      }
    }
    if (local_e8._4_4_ != 0) {
      memset(local_f0,0,(long)local_e8._4_4_ * 0x30);
    }
    if (local_f0 != (void *)0x0) {
      operator_delete__(local_f0);
    }
  }
  return;
}

