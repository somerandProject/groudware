// rea decompile_all
// name: FUN_006969f0
// address: 0x6969f0
// body: available
// range: 0x6969f0-0x696d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x696bec to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006969f0(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined **ppuVar3;
  long *plVar4;
  undefined *puVar5;
  char *local_328;
  undefined4 local_320;
  undefined8 *local_310;
  undefined1 auStack_300 [16];
  undefined **local_2f0;
  undefined **ppuStack_2e8;
  undefined **local_2e0;
  undefined8 *local_2d8;
  undefined **local_2d0;
  long local_2c8;
  undefined1 auStack_2c0 [8];
  undefined8 *local_2b8;
  undefined1 auStack_2a8 [16];
  long *local_298;
  long *local_290;
  ulong local_288;
  long alStack_280 [60];
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined **local_78;
  long local_70;
  
  FUN_006522f0(&local_298,&DAT_0142c1b8);
  param_1[2] = &DAT_013a97e0;
  param_1[3] = local_290;
  param_1[5] = alStack_280[0];
  if (alStack_280[0] != 0) {
    *(int *)(alStack_280[0] + 4) = *(int *)(alStack_280[0] + 4) + 1;
  }
  local_298 = &DAT_013a97e0;
  param_1[4] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_288);
  *param_1 = &PTR_LAB_013aece8;
  param_1[1] = &PTR_LAB_013aed18;
  param_1[2] = &PTR_LAB_013aed40;
  local_290 = (long *)*param_2;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  alStack_280[2] = 0;
  alStack_280[1] = 0;
  alStack_280[4] = 0;
  alStack_280[3] = 0;
  alStack_280[6] = 0;
  alStack_280[5] = 0;
  alStack_280[0xc] = 0;
  alStack_280[0xb] = 0;
  alStack_280[8] = 0;
  alStack_280[7] = 0;
  alStack_280[10] = 0;
  alStack_280[9] = 0;
  alStack_280[0xe] = 0;
  alStack_280[0xd] = 0;
  alStack_280[0x36] = 0;
  alStack_280[0x35] = 0;
  alStack_280[0x10] = 0;
  alStack_280[0xf] = 0;
  alStack_280[0x12] = 0;
  alStack_280[0x11] = 0;
  alStack_280[0x14] = 0;
  alStack_280[0x13] = 0;
  alStack_280[0x16] = 0;
  alStack_280[0x15] = 0;
  alStack_280[0x18] = 0;
  alStack_280[0x17] = 0;
  alStack_280[0x1a] = 0;
  alStack_280[0x19] = 0;
  alStack_280[0x1c] = 0;
  alStack_280[0x1b] = 0;
  alStack_280[0x1e] = 0;
  alStack_280[0x1d] = 0;
  alStack_280[0x20] = 0;
  alStack_280[0x1f] = 0;
  alStack_280[0x22] = 0;
  alStack_280[0x21] = 0;
  alStack_280[0x24] = 0;
  alStack_280[0x23] = 0;
  alStack_280[0x26] = 0;
  alStack_280[0x25] = 0;
  alStack_280[0x28] = 0;
  alStack_280[0x27] = 0;
  alStack_280[0x2a] = 0;
  alStack_280[0x29] = 0;
  alStack_280[0x2c] = 0;
  alStack_280[0x2b] = 0;
  alStack_280[0x2e] = 0;
  alStack_280[0x2d] = 0;
  alStack_280[0x30] = 0;
  alStack_280[0x2f] = 0;
  alStack_280[0x32] = 0;
  alStack_280[0x31] = 0;
  alStack_280[0x34] = 0;
  alStack_280[0x33] = 0;
  alStack_280[0x38] = 0;
  alStack_280[0x37] = 0;
  alStack_280[0x3a] = 0;
  alStack_280[0x39] = 0;
  uStack_a0 = 0;
  local_9c = 0;
  alStack_280[0x3b] = 0;
  alStack_280[0] = 0;
  local_288 = 1;
  if (local_290 != (long *)0x0) {
    plVar4 = local_290;
    local_298 = param_2;
    if (*local_290 != 0) {
      lVar2 = 1;
      while( true ) {
        alStack_280[lVar2] = (long)plVar4;
        plVar4 = (long *)*plVar4;
        if (*plVar4 == 0) break;
        lVar2 = lVar2 + 1;
        if (lVar2 == 0x3e) {
          local_288 = 0x3e;
          local_320 = 0x1c;
          local_328 = "Requested capacity too large";
                    /* try { // try from 00696bd8 to 00696bef has its CatchHandler @ 00696d98 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_328,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_288 = (ulong)((int)lVar2 + 1);
    }
    ppuVar3 = &PTR_LAB_013aece8;
    local_290 = plVar4;
    while( true ) {
      plVar4 = local_290;
      puVar5 = ppuVar3[-4];
      local_88 = &DAT_002bc31a;
      if ((undefined4 *)local_290[3] != (undefined4 *)0x0) {
        local_88 = (undefined4 *)local_290[3];
      }
      local_80 = (undefined4)local_290[4];
                    /* try { // try from 00696c48 to 00696c53 has its CatchHandler @ 00696d9c */
      uVar1 = FUN_012cc900(&local_88);
      local_328 = (char *)0x0;
      local_320 = 0;
      local_78 = &PTR_FUN_013a97c0;
      local_70 = 0;
                    /* try { // try from 00696c68 to 00696c77 has its CatchHandler @ 00696da0 */
      FUN_0126c7c8(&local_78,uVar1,&local_328,3);
      local_2e0 = (undefined **)&DAT_013a97e0;
      local_78 = &PTR_FUN_013a9c00;
      local_2c8 = local_70;
      local_2d8 = &DAT_014a30c8;
      if (local_70 != 0) {
        *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
      }
      local_2d0 = &PTR_FUN_013a97c0;
      FUN_0126cb58(&local_78);
      local_2f0 = &PTR_LAB_013a9b88;
      ppuStack_2e8 = &PTR_LAB_013a9bb8;
      local_2e0 = &PTR_LAB_013a9be0;
                    /* try { // try from 00696cd4 to 00696cdb has its CatchHandler @ 00696dac */
      FUN_006936b4(&local_328,plVar4 + 5);
                    /* try { // try from 00696ce0 to 00696cef has its CatchHandler @ 00696db4 */
      FUN_012df104(auStack_2c0,(undefined *)((long)param_1 + (long)puVar5),&local_2f0,&local_328);
      local_2b8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_2a8);
      local_310 = &DAT_013a97e0;
      FUN_0126cb58(auStack_300);
      local_2e0 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_2d0);
                    /* try { // try from 00696d18 to 00696d1f has its CatchHandler @ 00696dd4 */
      local_290 = (long *)FUN_00698e90(local_298,&local_288,local_290);
      if (local_290 == (long *)0x0) break;
      ppuVar3 = (undefined **)*param_1;
    }
  }
  return;
}

