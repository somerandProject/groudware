// rea decompile_all
// name: FUN_0131215c
// address: 0x131215c
// body: available
// range: 0x131215c-0x13123bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0131215c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined **local_128;
  undefined **local_120;
  undefined *local_118;
  undefined **local_110;
  long local_108;
  long local_100;
  undefined8 *local_f8;
  undefined1 auStack_e8 [16];
  undefined1 *local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined1 local_c4 [16];
  undefined2 local_b4;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 *local_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  long local_70;
  
  FUN_012ff2dc(&local_a0);
                    /* try { // try from 01312198 to 0131219b has its CatchHandler @ 013123bc */
  iVar1 = FUN_012da08c((long)&local_a0 + *(long *)(local_a0 + -0x30));
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      uStack_d0 = 0;
      local_c8 = 0;
      local_b4 = 0;
      local_c4._8_8_ = 0;
      local_c4._0_8_ = 0;
      uStack_a8 = 0;
                    /* try { // try from 0131223c to 0131224b has its CatchHandler @ 013123ec */
      local_d8 = (undefined1 *)((long)&uStack_d0 + 4);
      local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
      FUN_012dce40(&local_100,&local_a0,iVar3);
                    /* try { // try from 01312258 to 0131225f has its CatchHandler @ 013123f4 */
      uVar2 = FUN_01270520(&DAT_014a4080,(long)&local_100 + *(long *)(local_100 + -0x18));
      if ((uVar2 & 1) == 0) {
                    /* try { // try from 013122e4 to 013122ef has its CatchHandler @ 013123f4 */
        uVar2 = FUN_01270520(&DAT_014a4180,(long)&local_100 + *(long *)(local_100 + -0x18));
        if ((uVar2 & 1) != 0) {
                    /* try { // try from 01312304 to 01312317 has its CatchHandler @ 013123c8 */
          FUN_012702f0(auStack_78,&DAT_014a4180,(long)&local_100 + *(long *)(local_100 + -0x18));
          local_118 = &DAT_014a4180;
          local_108 = local_70;
          if (local_70 != 0) {
            *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
          }
          local_110 = &PTR_FUN_013a97c0;
          local_128 = &PTR_LAB_013bdd68;
          local_120 = &PTR_LAB_013bdd90;
          FUN_0126cb58(auStack_78);
                    /* try { // try from 01312358 to 01312363 has its CatchHandler @ 013123c4 */
          local_c4 = FUN_012d37dc(&local_128);
          local_120 = (undefined **)&DAT_013a97e0;
          FUN_0126cb58(&local_110);
          goto LAB_013121e8;
        }
      }
      else {
                    /* try { // try from 01312270 to 0131227b has its CatchHandler @ 013123e8 */
        FUN_012702f0(auStack_78,&DAT_014a4080,(long)&local_100 + *(long *)(local_100 + -0x18));
        local_118 = &DAT_014a4080;
        local_108 = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_110 = &PTR_FUN_013a97c0;
        local_128 = &PTR_LAB_013bdd18;
        local_120 = &PTR_LAB_013bdd40;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 013122bc to 013122c3 has its CatchHandler @ 013123d4 */
        local_c8 = FUN_012d3430(&local_128);
        local_120 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_110);
LAB_013121e8:
                    /* try { // try from 013121e8 to 013121f3 has its CatchHandler @ 013123f4 */
        FUN_00bb326c(param_2,&local_d8);
      }
      local_f8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_e8);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(&local_d8);
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
  local_98 = &DAT_013a97e0;
  FUN_0126cb58(auStack_88);
  return param_2;
}

