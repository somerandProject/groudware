// rea decompile_all
// name: FUN_00d34300
// address: 0xd34300
// body: available
// range: 0xd34300-0xd34997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d34300(long param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  undefined *local_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined *local_1e0;
  undefined8 uStack_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  long *local_1c0;
  ulong uStack_1b8;
  char *local_1b0;
  undefined8 uStack_1a8;
  undefined *local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  long *local_190;
  undefined8 uStack_188;
  undefined **local_180;
  long local_178;
  undefined1 *local_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined3 uStack_15c;
  undefined ***local_158;
  
  if (*(uint *)(param_1 + 0x988) < 6 &&
      (1 << (ulong)(*(uint *)(param_1 + 0x988) & 0x1f) & 0x35U) != 0) {
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_180,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x3130000002a,
                 param_1 + 0x10,0,uVar4);
    if (local_180 != (undefined **)0x0) {
      uVar3 = *(uint *)(param_1 + 0x988);
      if (uVar3 < 7) {
        local_1b0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar3];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar3 * 4);
      }
      else {
        uVar9 = 3;
        local_1b0 = "!!!";
      }
      uStack_1a8 = CONCAT44(uStack_1a8._4_4_,uVar9);
      uStack_198 = 3;
      local_190 = (long *)0x2c6e94;
      uStack_188._0_4_ = 5;
      local_1a0 = &DAT_0029b1fb;
                    /* try { // try from 00d343dc to 00d3447b has its CatchHandler @ 00d349f8 */
      FUN_008bcf9c(&local_180,&local_190,&local_1a0,&local_1b0);
      local_1f0 = &DAT_0029b1fb;
      local_190 = (long *)0x0;
      uStack_188 = (ulong)uStack_188._4_4_ << 0x20;
      uStack_1e8 = 3;
      uStack_1a8 = CONCAT44(uStack_1e4,3);
      local_1a0 = (undefined *)0x0;
      uStack_198 = 0;
      local_1b0 = "%{}";
      FUN_0117da1c(&local_190,&local_1a0,&local_1f0,&local_1b0);
      ppuVar1 = local_180 + 8;
      uStack_1b8 = uStack_188;
      local_1c0 = local_190;
      FUN_0117db64(ppuVar1,&local_1c0);
      uStack_1d8 = CONCAT44(uStack_194,uStack_198);
      local_1c8 = 0x1f;
      local_1d0 = "Rtp::Session::processTheirOffer";
      local_1e0 = local_1a0;
      FUN_0117d7a0(ppuVar1,&local_1d0,&local_1e0);
      FUN_0117dc58(ppuVar1,&local_1f0);
                    /* try { // try from 00d3447c to 00d34487 has its CatchHandler @ 00d349dc */
      FUN_01211ea4(&local_1b0,param_2);
      local_1a0 = &DAT_0029b1fb;
      uStack_188 = CONCAT44(uStack_188._4_4_,0xb);
      local_190 = (long *)0x28e869;
      uStack_198 = 3;
                    /* try { // try from 00d344a8 to 00d344bb has its CatchHandler @ 00d349cc */
      FUN_008ad3f0(&local_180,&local_190,&local_1a0,&local_1b0);
      FUN_0121c4d4(&local_1b0);
    }
    FUN_0109275c(&local_180);
    if (((*(int *)(param_1 + 0x988) != 4) && (*(int *)(param_1 + 0x988) != 2)) ||
       (uVar5 = FUN_0120bcf8(param_1 + 0xef8,param_2), (uVar5 & 1) == 0)) {
      FUN_0120b790(&local_180,param_2);
                    /* try { // try from 00d34500 to 00d3450b has its CatchHandler @ 00d349e0 */
      FUN_00d536f0(param_1 + 0xef8,&local_180);
      FUN_00d2e524(&local_180);
      iVar2 = *(int *)(param_1 + 0x988);
      if (iVar2 != 2) {
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x988) = 2;
          FUN_0109f05c(param_1 + 0x9a0);
          if (*(int *)(param_1 + 0x988) - 3U < 2) {
            FUN_00d44a24(param_1);
            FUN_00d436dc(param_1);
          }
          FUN_0121f360(&local_180,0);
          lVar6 = FUN_01181944(param_1 + 0x1680,&local_180);
          uStack_15c = 0;
          uStack_160 = 0;
          local_180 = &PTR_LAB_013e6390;
          local_170 = &LAB_00d33a40;
          uStack_168 = 0;
                    /* try { // try from 00d345a0 to 00d345bf has its CatchHandler @ 00d349a4 */
          local_178 = param_1;
          local_158 = &local_180;
          FUN_0121f1cc(&local_190,lVar6 + 8,"/builds/master/acrobits/siplib/src/Rtp.cpp",
                       0x3270000002a,&local_180,200);
          if (local_158 != (undefined ***)0x0) {
                    /* try { // try from 00d345d0 to 00d345d7 has its CatchHandler @ 00d349a0 */
            (*(code *)(*local_158)[3])(local_158,&local_180);
          }
          plVar8 = local_190;
          local_190 = (long *)0x0;
          plVar7 = *(long **)(param_1 + 0x1688);
          *(long **)(param_1 + 0x1688) = plVar8;
          if (((plVar7 != plVar8) && (plVar7 != (long *)0x0)) &&
             ((**(code **)(*plVar7 + 8))(), local_190 != (long *)0x0)) {
            (**(code **)(*local_190 + 8))();
          }
          FUN_00d33ce8(param_1);
          return;
        }
        if (iVar2 - 1U < 2) {
          plVar8 = *(long **)(param_1 + 0xa68);
          *(undefined8 *)(param_1 + 0xa68) = 0;
          if (plVar8 != (long *)0x0) {
            (**(code **)(*plVar8 + 8))();
          }
          plVar8 = *(long **)(param_1 + 0xa70);
          *(undefined8 *)(param_1 + 0xa70) = 0;
          if (plVar8 != (long *)0x0) {
            (**(code **)(*plVar8 + 8))();
          }
        }
        *(undefined4 *)(param_1 + 0x988) = 2;
        FUN_0109f05c(param_1 + 0x9a0);
        if (*(int *)(param_1 + 0x988) - 3U < 2) {
          FUN_00d44a24(param_1);
          FUN_00d436dc(param_1);
        }
      }
      FUN_00d34ba4(param_1);
      FUN_0109f05c(param_1 + 0x1198);
    }
  }
  else {
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_180,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x3050000002a,
                 param_1 + 0x10,0,uVar4);
    if (local_180 != (undefined **)0x0) {
      uVar3 = *(uint *)(param_1 + 0x988);
      if (uVar3 < 7) {
        local_1b0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar3];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar3 * 4);
      }
      else {
        uVar9 = 3;
        local_1b0 = "!!!";
      }
      uStack_1a8 = CONCAT44(uStack_1a8._4_4_,uVar9);
      uStack_188._0_4_ = 5;
      local_190 = (long *)0x2c6e94;
      local_1a0 = &DAT_0029b1fb;
      uStack_198 = 3;
                    /* try { // try from 00d34744 to 00d3486f has its CatchHandler @ 00d349f4 */
      FUN_008bcf9c(&local_180,&local_190,&local_1a0,&local_1b0);
      ppuVar1 = local_180;
      local_1f0 = &DAT_0029b1fb;
      local_190 = (long *)0x0;
      uStack_188 = (ulong)uStack_188._4_4_ << 0x20;
      uStack_1e8 = 3;
      uStack_1a8 = CONCAT44(uStack_1e4,3);
      local_1a0 = (undefined *)0x0;
      uStack_198 = 0;
      local_1b0 = "%{}";
      FUN_0117da1c(&local_190,&local_1a0,&local_1f0,&local_1b0);
      ppuVar1 = ppuVar1 + 8;
      uStack_1b8 = uStack_188;
      local_1c0 = local_190;
      FUN_0117db64(ppuVar1,&local_1c0);
      uStack_1d8 = CONCAT44(uStack_194,uStack_198);
      local_1c8 = 0x1f;
      local_1d0 = "Rtp::Session::processTheirOffer";
      local_1e0 = local_1a0;
      FUN_0117d7a0(ppuVar1,&local_1d0,&local_1e0);
      FUN_0117dc58(ppuVar1,&local_1f0);
      local_1f0 = &DAT_0029b1fb;
      local_190 = (long *)0x0;
      uStack_188 = uStack_188 & 0xffffffff00000000;
      uStack_1e8 = 3;
      uStack_1a8._0_4_ = 3;
      uStack_1a8._4_4_ = uStack_1e4;
      local_1a0 = (undefined *)0x0;
      uStack_198 = 0;
      local_1b0 = "%{}";
      FUN_0117da1c(&local_190,&local_1a0,&local_1f0,&local_1b0);
      ppuVar1 = local_180 + 8;
      uStack_1b8 = uStack_188;
      local_1c0 = local_190;
      FUN_0117db64(ppuVar1,&local_1c0);
      uStack_1d8 = CONCAT44(uStack_194,uStack_198);
      local_1c8 = 0x21;
      local_1d0 = "\nCannot start/update RTP session.";
      local_1e0 = local_1a0;
      FUN_0117d7a0(ppuVar1,&local_1d0,&local_1e0);
      FUN_0117dc58(ppuVar1,&local_1f0);
      local_1a0 = &DAT_0029b1fb;
      uStack_1a8 = CONCAT44(uStack_1a8._4_4_,0xc);
      local_1b0 = "Logic error.";
      local_190 = (long *)0x28db56;
      uStack_198 = 3;
      uStack_188._0_4_ = 6;
                    /* try { // try from 00d348a4 to 00d348b7 has its CatchHandler @ 00d3499c */
      uVar4 = FUN_008e22fc(&local_180,&local_190,&local_1a0,&local_1b0);
      uVar3 = *(uint *)(param_1 + 0x988);
      if (uVar3 < 7) {
        local_1c0 = (long *)(&PTR_s_NotInitialized_013e65f0)[(int)uVar3];
        uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar3 * 4);
      }
      else {
        uVar9 = 3;
        local_1c0 = (long *)&DAT_002873af;
      }
      uStack_1b8 = CONCAT44(uStack_1b8._4_4_,uVar9);
      local_190 = (long *)0x2c6e94;
      uStack_188 = CONCAT44(uStack_188._4_4_,5);
      local_1a0 = &DAT_0029b1fb;
      uStack_198 = 3;
                    /* try { // try from 00d3490c to 00d3491b has its CatchHandler @ 00d34998 */
      FUN_008bcf9c(uVar4,&local_190,&local_1a0,&local_1c0);
    }
    FUN_0109275c(&local_180);
    uVar4 = FUN_0107e9fc(2);
    local_190 = (long *)0x2aeb94;
    local_180 = (undefined **)0x2ca63d;
    uStack_188 = 0x30e0000002a;
    local_178 = CONCAT44(local_178._4_4_,0x11);
    FUN_0121c414(&local_1a0,&local_180);
                    /* try { // try from 00d34960 to 00d34977 has its CatchHandler @ 00d349b8 */
    FUN_00d34a0c(param_1,2,uVar4,&local_190,&local_1a0);
    FUN_0121c4d4(&local_1a0);
  }
  return;
}

