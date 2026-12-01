// rea decompile_all
// name: FUN_007db418
// address: 0x7db418
// body: available
// range: 0x7db418-0x7db81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7db5c8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007db418(undefined8 param_1,undefined8 *param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong *puVar4;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined **local_360;
  undefined **local_358;
  undefined **local_350;
  undefined8 *puStack_348;
  undefined **local_340;
  long local_338;
  undefined **local_330;
  undefined **local_328;
  undefined **local_320;
  undefined8 *puStack_318;
  undefined **local_310;
  ulong local_308;
  undefined1 auStack_300 [8];
  undefined8 *local_2f8;
  undefined1 auStack_2e8 [16];
  ulong *local_2d8;
  ulong *local_2d0;
  ulong local_2c8 [61];
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  long local_c8 [2];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80;
  undefined **local_78;
  ulong local_70;
  
  FUN_012db8b0(local_c8);
  local_2d0 = (ulong *)*param_3;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_d8 = 0;
  local_2c8[7] = 0;
  local_2c8[6] = 0;
  local_2c8[3] = 0;
  local_2c8[2] = 0;
  local_2c8[9] = 0;
  local_2c8[8] = 0;
  local_2c8[5] = 0;
  local_2c8[4] = 0;
  local_2c8[0x37] = 0;
  local_2c8[0x36] = 0;
  local_2c8[0xb] = 0;
  local_2c8[10] = 0;
  local_2c8[0xd] = 0;
  local_2c8[0xc] = 0;
  local_2c8[0xf] = 0;
  local_2c8[0xe] = 0;
  local_2c8[0x11] = 0;
  local_2c8[0x10] = 0;
  local_2c8[0x13] = 0;
  local_2c8[0x12] = 0;
  local_2c8[0x15] = 0;
  local_2c8[0x14] = 0;
  local_2c8[0x17] = 0;
  local_2c8[0x16] = 0;
  local_2c8[0x19] = 0;
  local_2c8[0x18] = 0;
  local_2c8[0x1b] = 0;
  local_2c8[0x1a] = 0;
  local_2c8[0x1d] = 0;
  local_2c8[0x1c] = 0;
  local_2c8[0x1f] = 0;
  local_2c8[0x1e] = 0;
  local_2c8[0x21] = 0;
  local_2c8[0x20] = 0;
  local_2c8[0x23] = 0;
  local_2c8[0x22] = 0;
  local_2c8[0x25] = 0;
  local_2c8[0x24] = 0;
  local_2c8[0x27] = 0;
  local_2c8[0x26] = 0;
  local_2c8[0x29] = 0;
  local_2c8[0x28] = 0;
  local_2c8[0x2b] = 0;
  local_2c8[0x2a] = 0;
  local_2c8[0x2d] = 0;
  local_2c8[0x2c] = 0;
  local_2c8[0x2f] = 0;
  local_2c8[0x2e] = 0;
  local_2c8[0x31] = 0;
  local_2c8[0x30] = 0;
  local_2c8[0x33] = 0;
  local_2c8[0x32] = 0;
  local_2c8[0x35] = 0;
  local_2c8[0x34] = 0;
  local_2c8[0x39] = 0;
  local_2c8[0x38] = 0;
  local_2c8[0x3b] = 0;
  local_2c8[0x3a] = 0;
  uStack_e0 = 0;
  local_dc = 0;
  local_2c8[0x3c] = 0;
  local_2c8[1] = 0;
  local_2c8[0] = 1;
  local_2d8 = param_3;
  if (local_2d0 != (ulong *)0x0) {
    puVar4 = local_2d0;
    if (*local_2d0 != 0) {
      lVar3 = 1;
      while( true ) {
        local_2c8[lVar3 + 1] = (ulong)puVar4;
        puVar4 = (ulong *)*puVar4;
        if (*puVar4 == 0) break;
        lVar3 = lVar3 + 1;
        if (lVar3 == 0x3e) {
          local_2c8[0] = 0x3e;
          local_330 = (undefined **)0x2acbf7;
          local_328 = (undefined **)CONCAT44(local_328._4_4_,0x1c);
                    /* try { // try from 007db5b4 to 007db5cb has its CatchHandler @ 007db824 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_330,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_2c8[0] = (ulong)((int)lVar3 + 1);
    }
    local_2d0 = puVar4;
    do {
      puVar4 = local_2d0;
      local_88 = (undefined **)&DAT_002bc31a;
      if ((undefined **)local_2d0[3] != (undefined **)0x0) {
        local_88 = (undefined **)local_2d0[3];
      }
      lVar3 = *(long *)(local_c8[0] + -0x20);
      local_80 = CONCAT44(local_80._4_4_,(int)local_2d0[4]);
                    /* try { // try from 007db644 to 007db64f has its CatchHandler @ 007db828 */
      uVar1 = FUN_012cc900(&local_88);
      local_78 = &PTR_FUN_013a97c0;
      local_70 = 0;
      local_360 = (undefined **)0x0;
      local_358 = (undefined **)((ulong)local_358 & 0xffffffff00000000);
                    /* try { // try from 007db65c to 007db66b has its CatchHandler @ 007db82c */
      FUN_0126c7c8(&local_78,uVar1,&local_360,3);
      local_78 = &PTR_FUN_013a9c00;
      local_320 = (undefined **)&DAT_013a97e0;
      puStack_318 = &DAT_014a30c8;
      local_308 = local_70;
      if (local_70 != 0) {
        *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
      }
      local_310 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_78);
      puVar2 = (undefined4 *)puVar4[5];
      local_90 = (undefined4)puVar4[6];
      local_330 = &PTR_LAB_013a9b88;
      local_328 = &PTR_LAB_013a9bb8;
      local_98 = &DAT_002bc31a;
      if (puVar2 != (undefined4 *)0x0) {
        local_98 = puVar2;
      }
      local_320 = &PTR_LAB_013a9be0;
                    /* try { // try from 007db6c0 to 007db6cb has its CatchHandler @ 007db838 */
      uVar1 = FUN_012cc900(&local_98);
      local_88 = &PTR_FUN_013a97c0;
      local_80 = 0;
      local_78 = (undefined **)0x0;
      local_70 = local_70 & 0xffffffff00000000;
                    /* try { // try from 007db6d8 to 007db6e7 has its CatchHandler @ 007db840 */
      FUN_0126c7c8(&local_88,uVar1,&local_78,3);
      local_88 = &PTR_FUN_013a9c00;
      local_350 = (undefined **)&DAT_013a97e0;
      puStack_348 = &DAT_014a30c8;
      local_338 = local_80;
      if (local_80 != 0) {
        *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
      }
      local_340 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_88);
      local_360 = &PTR_LAB_013a9b88;
      local_358 = &PTR_LAB_013a9bb8;
      local_350 = &PTR_LAB_013a9be0;
                    /* try { // try from 007db72c to 007db73f has its CatchHandler @ 007db84c */
      FUN_012df104(auStack_300,(long)local_c8 + lVar3,&local_330,&local_360);
      local_2f8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_2e8);
      local_350 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_340);
      local_320 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_310);
                    /* try { // try from 007db768 to 007db76f has its CatchHandler @ 007db86c */
      local_2d0 = (ulong *)FUN_007dd390(local_2d8,local_2c8,local_2d0);
    } while (local_2d0 != (ulong *)0x0);
  }
  local_2c8[0x3c] = 0;
  local_2c8[0x3b] = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_e0 = 0;
  local_dc = 0;
  local_2c8[0x38] = 0;
  local_2c8[0x37] = 0;
  local_2c8[0x3a] = 0;
  local_2c8[0x39] = 0;
  local_2c8[0x34] = 0;
  local_2c8[0x33] = 0;
  local_2c8[0x36] = 0;
  local_2c8[0x35] = 0;
  local_2c8[0x30] = 0;
  local_2c8[0x2f] = 0;
  local_2c8[0x32] = 0;
  local_2c8[0x31] = 0;
  local_2c8[0x2c] = 0;
  local_2c8[0x2b] = 0;
  local_2c8[0x2e] = 0;
  local_2c8[0x2d] = 0;
  local_2c8[0x28] = 0;
  local_2c8[0x27] = 0;
  local_2c8[0x2a] = 0;
  local_2c8[0x29] = 0;
  local_2c8[0x24] = 0;
  local_2c8[0x23] = 0;
  local_2c8[0x26] = 0;
  local_2c8[0x25] = 0;
  local_2c8[0x20] = 0;
  local_2c8[0x1f] = 0;
  local_2c8[0x22] = 0;
  local_2c8[0x21] = 0;
  local_2c8[0x1c] = 0;
  local_2c8[0x1b] = 0;
  local_2c8[0x1e] = 0;
  local_2c8[0x1d] = 0;
  local_2c8[0x18] = 0;
  local_2c8[0x17] = 0;
  local_2c8[0x1a] = 0;
  local_2c8[0x19] = 0;
  local_2c8[0x14] = 0;
  local_2c8[0x13] = 0;
  local_2c8[0x16] = 0;
  local_2c8[0x15] = 0;
  local_2c8[0x10] = 0;
  local_2c8[0xf] = 0;
  local_2c8[0x12] = 0;
  local_2c8[0x11] = 0;
  local_2c8[0xc] = 0;
  local_2c8[0xb] = 0;
  local_2c8[0xe] = 0;
  local_2c8[0xd] = 0;
  local_2c8[8] = 0;
  local_2c8[7] = 0;
  local_2c8[10] = 0;
  local_2c8[9] = 0;
  local_2c8[4] = 0;
  local_2c8[3] = 0;
  local_2c8[6] = 0;
  local_2c8[5] = 0;
  local_2c8[2] = 0;
  local_2c8[1] = 0;
  uStack_368 = param_2[1];
  local_370 = *param_2;
                    /* try { // try from 007db7dc to 007db7eb has its CatchHandler @ 007db81c */
  FUN_007db8cc(&DAT_01448af0,param_1,&local_370,(long)local_c8 + *(long *)(local_c8[0] + -0x20));
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  return;
}

