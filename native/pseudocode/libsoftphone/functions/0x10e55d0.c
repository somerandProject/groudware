// rea decompile_all
// name: FUN_010e55d0
// address: 0x10e55d0
// body: available
// range: 0x10e55d0-0x10e581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010e55d0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined7 uStack_188;
  undefined1 local_181;
  undefined7 uStack_180;
  long *local_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  char *local_e0;
  undefined8 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  local_c0 = local_b4;
  local_b0 = local_a4;
  local_a0 = local_94;
  local_b8 = 0;
  local_90 = local_84;
  local_b4[0] = 0;
  local_a8 = 0;
  local_80 = local_74;
  local_a4[0] = 0;
  local_98 = 0;
  local_70 = local_64;
  local_94[0] = 0;
  local_88 = 0;
  local_60 = local_54;
  local_50 = local_44;
  local_84[0] = 0;
  local_78 = 0;
  local_74[0] = 0;
  local_68 = 0;
  local_d0 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_d0 = (undefined4 *)*param_3;
  }
  local_c8 = *(undefined4 *)(param_3 + 1);
  local_64[0] = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
                    /* try { // try from 010e56a0 to 010e56bb has its CatchHandler @ 010e5854 */
  uVar2 = FUN_01224320(&local_c0,&local_d0);
  if ((uVar2 & 1) == 0) {
    local_d8 = 0x66400000030;
    local_e0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
                    /* try { // try from 010e5780 to 010e5793 has its CatchHandler @ 010e5838 */
    FUN_0121c350(auStack_f0,param_3,0,0x7fffffff);
                    /* try { // try from 010e5794 to 010e57af has its CatchHandler @ 010e5828 */
    FUN_010e5868(param_1,1,&PTR_PTR_0141d748,&local_e0,auStack_f0);
    FUN_0121c4d4(auStack_f0);
    uVar1 = 0;
  }
  else {
    FUN_00cba754(auStack_170,&local_c0);
    plVar3 = *(long **)(param_5 + 0x28);
    uStack_180 = 0;
    local_178 = (long *)0x0;
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    local_181 = 0;
    uStack_190 = 0;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 010e56dc to 010e56e3 has its CatchHandler @ 010e5820 */
      local_178 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_1a0);
    }
                    /* try { // try from 010e56e8 to 010e56ff has its CatchHandler @ 010e583c */
    uVar1 = FUN_010e5d38(param_1,param_2,auStack_170,param_4,&local_1a0);
    if (local_178 != (long *)0x0) {
                    /* try { // try from 010e5714 to 010e571b has its CatchHandler @ 010e581c */
      (**(code **)(*local_178 + 0x18))(local_178,&local_1a0);
      local_178 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_110);
    FUN_0121c4d4(auStack_120);
    FUN_0121c4d4(auStack_130);
    FUN_0121c4d4(auStack_140);
    FUN_0121c4d4(auStack_150);
    FUN_0121c4d4(auStack_160);
    FUN_0121c4d4(auStack_170);
  }
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  return uVar1 & 1;
}

