// rea decompile_all
// name: FUN_00add874
// address: 0xadd874
// body: available
// range: 0xadd874-0xaddaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00add874(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  undefined **ppuVar4;
  undefined1 auStack_f0 [16];
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined *local_a0;
  undefined8 uStack_98;
  long local_88 [6];
  long *local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined8 uStack_38;
  
  iVar1 = FUN_00805740((long *)(param_2 + 1000));
  if ((iVar1 == *(int *)(param_2 + 0x3f0)) ||
     (plVar3 = *(long **)(*(long *)(param_2 + 1000) + (long)iVar1 * 0x18 + 0x10),
     plVar3 == (long *)0x0)) {
    *param_1 = 0;
  }
  else {
    (**(code **)(*plVar3 + 0x20))(&local_58,plVar3);
    if (local_58 != (long *)0x0) {
      local_c0 = (undefined *)((long)&uStack_b8 + 4);
      uStack_b8 = 0;
                    /* try { // try from 00add8e4 to 00add90b has its CatchHandler @ 00addad4 */
      FUN_01092bb8(local_88,
                   "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgents.cpp",
                   0x5220000004d,&local_c0,1,&PTR_PTR_0141b4c0);
      FUN_0121c4d4(&local_c0);
      if (local_88[0] != 0) {
        local_40 = &DAT_0029b1fb;
        uStack_b8 = uRam000000000141b248;
        local_c0 = PTR_s_event_0141b240;
        uStack_38 = CONCAT44(uStack_38._4_4_,3);
                    /* try { // try from 00add940 to 00add957 has its CatchHandler @ 00addae4 */
        FUN_008bcf9c(local_88,&local_c0,&local_40,&PTR_s_callIn_0141b2a0);
        uStack_98 = uRam000000000141b278;
        local_a0 = PTR_s_number_0141b270;
                    /* try { // try from 00add974 to 00add983 has its CatchHandler @ 00addacc */
        FUN_0121c350(&local_40,*(undefined8 *)(local_58[1] + 0x80),0,0x7fffffff);
                    /* try { // try from 00add984 to 00add993 has its CatchHandler @ 00addabc */
        FUN_010832b0(&local_c0,&local_40);
        FUN_0121c4d4(&local_40);
        local_50 = &DAT_0029b1fb;
        uStack_38 = uStack_98;
        local_40 = local_a0;
        local_48 = 3;
                    /* try { // try from 00add9b4 to 00add9c3 has its CatchHandler @ 00addaac */
        FUN_008ad3f0(local_88,&local_40,&local_50,&uStack_b8);
        FUN_0121c4d4(&uStack_b8);
        uStack_c8 = uRam000000000141b2d8;
        local_d0 = PTR_s_callMediaType_0141b2d0;
                    /* try { // try from 00add9ec to 00add9ef has its CatchHandler @ 00addaa8 */
        uVar2 = (**(code **)(*local_58 + 0x108))();
        ppuVar4 = &PTR_s_videoAndAudio_0141b2e0;
        if ((uVar2 >> 8 & 0xff) == 0) {
                    /* try { // try from 00adda0c to 00adda4b has its CatchHandler @ 00addad0 */
          uVar2 = (**(code **)(*local_58 + 0x108))();
          ppuVar4 = &PTR_s_audioOnly_0141b2f0;
          if ((uVar2 >> 0x10 & 0xff) != 0) {
            ppuVar4 = &PTR_s_videoAndAudio_0141b2e0;
          }
        }
        local_40 = &DAT_0029b1fb;
        uStack_b8 = uStack_c8;
        local_c0 = local_d0;
        uStack_38 = CONCAT44(uStack_38._4_4_,3);
        FUN_008bcf9c(local_88,&local_c0,&local_40,ppuVar4);
        uStack_d8 = uRam000000000141b308;
        local_e0 = PTR_s_icmMode_0141b300;
                    /* try { // try from 00adda64 to 00adda7b has its CatchHandler @ 00addae4 */
        FUN_00993298(auStack_f0,plVar3[0x61] + 0x1dc);
        FUN_009bfeac(local_88,&local_e0,auStack_f0);
      }
      FUN_0109275c(local_88);
    }
    *param_1 = local_58;
  }
  return;
}

