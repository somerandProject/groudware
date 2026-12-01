// rea decompile_all
// name: FUN_006eebec
// address: 0x6eebec
// body: available
// range: 0x6eebec-0x6eef93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6eef90 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006eebec(undefined8 *param_1,long param_2,ulong param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined **local_128;
  undefined8 *local_120;
  undefined1 auStack_110 [16];
  void *local_100;
  int local_f8;
  int local_f4;
  undefined *local_f0;
  undefined *local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 *puStack_b8;
  undefined1 auStack_b0 [8];
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 *local_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  
  FUN_006522f0(&local_c0,&DAT_01434ed0);
  param_1[7] = &DAT_013a97e0;
  param_1[8] = puStack_b8;
  param_1[10] = local_a8[0];
  if (local_a8[0] != 0) {
    *(int *)(local_a8[0] + 4) = *(int *)(local_a8[0] + 4) + 1;
  }
  local_c0 = (char *)&DAT_013a97e0;
  param_1[9] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_b0);
  *param_1 = &PTR_LAB_013b3828;
  puVar8 = param_1 + 7;
  *puVar8 = &PTR_LAB_013b3850;
  param_1[1] = puVar8;
  param_1[2] = &DAT_01434f20;
  puVar9 = param_1 + 3;
  *puVar9 = puVar8;
  param_1[5] = puVar8;
  param_1[4] = &DAT_01434f68;
  param_1[6] = &DAT_01434fb0;
                    /* try { // try from 006eecc4 to 006eeccf has its CatchHandler @ 006eeff8 */
  FUN_006edc1c(&local_c0,param_2);
                    /* try { // try from 006eecd0 to 006eecdf has its CatchHandler @ 006eefe4 */
  FUN_006ef748(param_1 + 1,&local_c0);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  if ((param_3 & 1) != 0) {
    lVar1 = param_2 + 0x20;
    puStack_b8 = (undefined8 *)0x6;
    local_c0 = "source";
    plVar11 = *(long **)(DAT_014693a0 + 0x788);
                    /* try { // try from 006eed14 to 006eed87 has its CatchHandler @ 006eefe0 */
    iVar6 = FUN_006ef224(lVar1,&local_c0);
    lVar7 = 0;
    if (iVar6 != *(int *)(param_2 + 0x28)) {
      lVar7 = *(long *)(param_2 + 0x20) + (long)iVar6 * 0x30;
    }
    local_c8 = *(undefined4 *)(lVar7 + 0x18);
    local_d0 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar7 + 0x10) != (undefined4 *)0x0) {
      local_d0 = *(undefined4 **)(lVar7 + 0x10);
    }
    local_e0 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
      local_e0 = *(undefined4 **)(param_2 + 0x10);
    }
    local_d8 = *(undefined4 *)(param_2 + 0x18);
    lVar7 = (**(code **)(*plVar11 + 0x28))(plVar11,&local_d0,&local_e0);
    if (lVar7 != 0) {
      puStack_b8 = (undefined8 *)0x2;
      local_c0 = "t9";
                    /* try { // try from 006eeda0 to 006eee23 has its CatchHandler @ 006eeffc */
      iVar6 = FUN_006ef224(lVar1,&local_c0);
      lVar2 = 0;
      if (iVar6 != *(int *)(param_2 + 0x28)) {
        lVar2 = *(long *)(param_2 + 0x20) + (long)iVar6 * 0x30;
      }
      puStack_b8 = (undefined8 *)0x15;
      local_c0 = "contactEntryPositions";
      iVar6 = FUN_006ef224(lVar1,&local_c0);
      if (*(char *)(param_4 + 0x17) != '\0') {
                    /* try { // try from 006eef80 to 006eef93 has its CatchHandler @ 006eeffc */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
      }
      lVar1 = 0;
      if (iVar6 != *(int *)(param_2 + 0x28)) {
        lVar1 = *(long *)(param_2 + 0x20) + (long)iVar6 * 0x30;
      }
      FUN_00993300(&local_100,lVar7,param_2 + 0x30,lVar2 + 0x10,lVar1 + 0x10,
                   param_4 + 7U & 0xfffffffffffffff8);
      local_128 = &PTR_FUN_013a97c0;
      local_120 = (undefined8 *)0x0;
                    /* try { // try from 006eee2c to 006eee37 has its CatchHandler @ 006eefd4 */
      FUN_006ee8a0(&local_c0,local_f8,&local_128);
                    /* try { // try from 006eee38 to 006eee47 has its CatchHandler @ 006eefbc */
      FUN_006ef974(puVar9,&local_c0);
      puStack_b8 = &DAT_013a97e0;
      FUN_0126cb58(local_a8);
      FUN_0126cb58(&local_128);
      if (0 < local_f8) {
        uVar10 = 0;
        do {
                    /* try { // try from 006eee78 to 006eee83 has its CatchHandler @ 006ef004 */
          FUN_006ee9cc(&local_c0,puVar9);
                    /* try { // try from 006eee8c to 006eee93 has its CatchHandler @ 006ef00c */
          FUN_012c60fc(&local_128,*(undefined4 *)((long)local_100 + uVar10 * 4));
                    /* try { // try from 006eee94 to 006eeea3 has its CatchHandler @ 006ef014 */
          FUN_006eeaa8(&local_c0,uVar10 & 0xffffffff,&local_128);
          local_120 = &DAT_013a97e0;
          FUN_0126cb58(auStack_110);
          puStack_b8 = &DAT_013a97e0;
          FUN_0126cb58(local_a8);
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)local_f8);
      }
                    /* try { // try from 006eeecc to 006eeed3 has its CatchHandler @ 006eefb4 */
      local_128 = operator_new(0x10);
      puVar5 = local_e8;
      puVar4 = local_f0;
      local_f0 = (undefined *)0x0;
      local_e8 = (undefined *)0x0;
      *local_128 = puVar4;
      local_128[1] = puVar5;
                    /* try { // try from 006eeeec to 006eeef7 has its CatchHandler @ 006eefa4 */
      FUN_012888b0(&local_c0,&local_128);
      ppuVar3 = local_128;
      if (local_128 != (undefined **)0x0) {
        FUN_006772d4(local_128);
        operator_delete(ppuVar3);
      }
                    /* try { // try from 006eef10 to 006eef1f has its CatchHandler @ 006eef94 */
      FUN_0067e70c(param_1 + 5,&local_c0);
      local_90 = &DAT_013a97e0;
      FUN_0126cb58(auStack_80);
      FUN_006772d4(&local_f0);
      local_f8 = 0;
      if (local_f4 != 0) {
        memset(local_100,0,(long)local_f4 << 2);
      }
      if (local_100 != (void *)0x0) {
        operator_delete__(local_100);
      }
    }
  }
  return;
}

