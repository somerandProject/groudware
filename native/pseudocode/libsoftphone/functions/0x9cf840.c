// rea decompile_all
// name: FUN_009cf840
// address: 0x9cf840
// body: available
// range: 0x9cf840-0x9cfc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cf840(long *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_160 [48];
  undefined4 *local_130;
  uint local_128;
  char *local_120;
  undefined4 local_118;
  undefined4 *local_f0;
  uint local_e8;
  undefined1 local_e4 [4];
  undefined1 auStack_e0 [16];
  void *local_d0;
  undefined8 local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  void *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [16];
  void *local_90;
  ulong local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  
  FUN_00c71034(auStack_a0);
  local_118 = 0xc;
  local_120 = "settings.xml";
                    /* try { // try from 009cf87c to 009cf887 has its CatchHandler @ 009cfd08 */
  FUN_00963450(auStack_a0,&local_120);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,auStack_a0);
  local_70 = local_90;
  local_68 = local_88;
  local_90 = (void *)0xffffffffffffffff;
  local_88 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_a0);
                    /* try { // try from 009cf8d4 to 009cf8db has its CatchHandler @ 009cfce8 */
  FUN_00c71034(auStack_e0);
  local_118 = 0xd;
  local_120 = "settings.sxml";
                    /* try { // try from 009cf8f0 to 009cf8ff has its CatchHandler @ 009cfcd0 */
  FUN_00963450(auStack_e0,&local_120);
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,auStack_e0);
  local_a8 = local_c8;
  local_c8 = 0x3fffffff7fffffff;
  local_b0 = local_d0;
  local_d0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_e0);
                    /* try { // try from 009cf944 to 009cf94b has its CatchHandler @ 009cfcb8 */
  iVar1 = FUN_012337f8(&local_c0);
                    /* try { // try from 009cf954 to 009cf95b has its CatchHandler @ 009cfcb4 */
  if ((iVar1 == 1) && (iVar1 = FUN_012337f8(&local_80), iVar1 == 2)) {
    local_f0 = (undefined4 *)local_e4;
    local_50 = (char *)((long)&local_48 + 4);
    local_e8 = 0;
    local_e4[0] = 0;
    local_48 = 0;
                    /* try { // try from 009cf988 to 009cf993 has its CatchHandler @ 009cfc9c */
    FUN_010816cc(&local_80,&local_50,local_68 & 0xffffffff);
    local_120 = "";
    if (local_50 != (char *)0x0) {
      local_120 = local_50;
    }
    local_118 = (undefined4)local_48;
                    /* try { // try from 009cf9b4 to 009cf9bf has its CatchHandler @ 009cfc98 */
    uVar2 = FUN_0107fb68(&local_120,&local_f0);
    FUN_0121c4d4(&local_50);
    if ((uVar2 & 1) == 0) {
      local_118 = 0x23;
      local_120 = "Unable to load the old settings xml";
                    /* try { // try from 009cfa1c to 009cfa37 has its CatchHandler @ 009cfc80 */
      FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/PreferenceKeys/Settings.cpp",
                   0x37c00000047,4,&local_120);
    }
    else {
      if (local_e8 != 0) {
        uVar2 = 0;
        do {
          if (*(byte *)((long)local_f0 + uVar2) != 0x78) {
            *(byte *)((long)local_f0 + uVar2) = *(byte *)((long)local_f0 + uVar2) ^ 0x78;
          }
          uVar2 = uVar2 + 1;
        } while (local_e8 != uVar2);
      }
                    /* try { // try from 009cfa3c to 009cfa43 has its CatchHandler @ 009cfc7c */
      FUN_0122c3b8(&local_120);
      local_130 = &DAT_002bc31a;
      if (local_f0 != (undefined4 *)0x0) {
        local_130 = local_f0;
      }
      local_128 = local_e8;
                    /* try { // try from 009cfa5c to 009cfa7b has its CatchHandler @ 009cfc88 */
      uVar2 = FUN_01229028(&local_120,&local_130,0);
      if ((uVar2 & 1) == 0) {
        local_48 = CONCAT44(local_48._4_4_,0x24);
        local_50 = "Unable to parse the old settings xml";
                    /* try { // try from 009cfc18 to 009cfc33 has its CatchHandler @ 009cfc54 */
        FUN_009d2898("/builds/master/acrobits/libsoftphone/shared/PreferenceKeys/Settings.cpp",
                     0x37600000047,4,&local_50);
        FUN_0122c6f4(&local_120);
        FUN_0121c4d4(&local_f0);
        uVar4 = 0;
        goto joined_r0x009cfafc;
      }
      FUN_0122c3d4(auStack_160,&local_120);
                    /* try { // try from 009cfa7c to 009cfa87 has its CatchHandler @ 009cfc6c */
      FUN_00b20884(param_1,auStack_160);
      FUN_0122c6f4(auStack_160);
                    /* try { // try from 009cfa98 to 009cfa9f has its CatchHandler @ 009cfc88 */
      (**(code **)(*param_1 + 0x20))(param_1);
      local_60 = (char *)((long)&local_58 + 4);
      local_58 = 0;
                    /* try { // try from 009cfab0 to 009cfabb has its CatchHandler @ 009cfc5c */
      FUN_010816cc(&local_80,&local_60,local_68 & 0xffffffff);
      local_50 = "";
      if (local_60 != (char *)0x0) {
        local_50 = local_60;
      }
      local_48 = CONCAT44(local_48._4_4_,(undefined4)local_58);
                    /* try { // try from 009cfad4 to 009cfadb has its CatchHandler @ 009cfc58 */
      FUN_012342e4(&local_50);
      FUN_0121c4d4(&local_60);
      FUN_0122c6f4(&local_120);
    }
    FUN_0121c4d4(&local_f0);
  }
  uVar4 = 1;
joined_r0x009cfafc:
  if ((int)local_a8 != 0) {
    iVar1 = (int)local_a8 + -1;
    local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
    local_a8 = CONCAT44(local_a8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_b0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_a8;
      local_a8._4_4_ = (int)((ulong)local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  local_a8 = 0x3fffffff7fffffff;
  local_b0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_c0);
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar3 = (long)(int)local_68;
      local_68._4_4_ = (int)(local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar3 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar3 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_68 = 0x3fffffff7fffffff;
  local_70 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_80);
  return uVar4;
}

