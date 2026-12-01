// rea decompile_all
// name: FUN_00933658
// address: 0x933658
// body: available
// range: 0x933658-0x933973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00933658(long *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [48];
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [40];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [24];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  iVar1 = (**(code **)(*(long *)param_1[0x27] + 0xa0))();
  if ((iVar1 == 10) || (iVar1 = (**(code **)(*(long *)param_1[0x27] + 0xa0))(), iVar1 == 0xd)) {
    plVar2 = (long *)FUN_00c5c000();
    local_e0 = 0;
    local_58 = FUN_012372a8();
    local_50 = (undefined1 *)((long)&uStack_48 + 4);
    uStack_48 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    local_68 = 0;
    uStack_64 = 0;
    uStack_d0 = 0;
    uStack_d8 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
                    /* try { // try from 009336f0 to 009336ff has its CatchHandler @ 009339a8 */
    (**(code **)(*param_1 + 0x48))(auStack_210,param_1);
                    /* try { // try from 0093370c to 00933717 has its CatchHandler @ 00933998 */
    uVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,&local_e0,auStack_1e0);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_158);
    FUN_0121c4d4(auStack_168);
    FUN_0121c4d4(auStack_190);
    FUN_0121c4d4(auStack_1b0);
    FUN_0121c4d4(auStack_1f0);
    FUN_0121c4d4(auStack_200);
    if ((uVar3 & 1) != 0) {
      if ((local_e0._4_4_ >> 4 & 1) == 0) {
                    /* try { // try from 00933774 to 00933783 has its CatchHandler @ 00933990 */
        (**(code **)(*param_1 + 0x48))(auStack_210,param_1);
                    /* try { // try from 00933790 to 00933797 has its CatchHandler @ 0093398c */
        (**(code **)(*plVar2 + 0x28))(plVar2,auStack_1e0);
        FUN_0121c4d4(auStack_f8);
        FUN_0121c4d4(auStack_118);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_168);
        FUN_0121c4d4(auStack_190);
        FUN_0121c4d4(auStack_1b0);
        FUN_0121c4d4(auStack_1f0);
        FUN_0121c4d4(auStack_200);
                    /* try { // try from 009337e4 to 009337f3 has its CatchHandler @ 00933988 */
        (**(code **)(*param_1 + 0x48))(auStack_210,param_1);
                    /* try { // try from 00933800 to 0093380b has its CatchHandler @ 00933984 */
        (**(code **)(*plVar2 + 0x18))(plVar2,&local_e0,auStack_1e0);
        FUN_0121c4d4(auStack_f8);
        FUN_0121c4d4(auStack_118);
        FUN_0121c4d4(auStack_158);
        FUN_0121c4d4(auStack_168);
        FUN_0121c4d4(auStack_190);
        FUN_0121c4d4(auStack_1b0);
        FUN_0121c4d4(auStack_1f0);
        FUN_0121c4d4(auStack_200);
        local_e0 = local_e0 | 0x3000000000;
                    /* try { // try from 00933864 to 00933873 has its CatchHandler @ 00933980 */
        (**(code **)(*param_1 + 0x48))(auStack_210,param_1);
                    /* try { // try from 00933880 to 0093388f has its CatchHandler @ 0093397c */
        (**(code **)(*plVar2 + 0x20))(plVar2,&local_e0,auStack_1e0,0);
      }
      else {
        local_e0 = local_e0 & 0xffffffcfffffffff;
                    /* try { // try from 009338ac to 009338bb has its CatchHandler @ 00933978 */
        (**(code **)(*param_1 + 0x48))(auStack_210,param_1);
                    /* try { // try from 009338c8 to 009338d7 has its CatchHandler @ 00933974 */
        (**(code **)(*plVar2 + 0x20))(plVar2,&local_e0,auStack_1e0,0);
      }
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(auStack_118);
      FUN_0121c4d4(auStack_158);
      FUN_0121c4d4(auStack_168);
      FUN_0121c4d4(auStack_190);
      FUN_0121c4d4(auStack_1b0);
      FUN_0121c4d4(auStack_1f0);
      FUN_0121c4d4(auStack_200);
    }
    *(undefined1 *)((long)param_1 + 0x141) = 1;
                    /* try { // try from 0093392c to 00933933 has its CatchHandler @ 00933994 */
    (**(code **)(*param_1 + 0x10))(param_1);
    uStack_5c = 0;
    local_58 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_80 = 0;
    local_68 = 0;
    uStack_64 = 0;
    uStack_70 = 0;
    local_98 = 0;
    uStack_a0 = 0;
    local_88 = 0;
    uStack_90 = 0;
    local_b8 = 0;
    uStack_c0 = 0;
    local_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    local_c8 = 0;
    uStack_d0 = 0;
    FUN_0121c4d4(&local_50);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

