// rea decompile_all
// name: FUN_00b7773c
// address: 0xb7773c
// body: available
// range: 0xb7773c-0xb77b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b7773c(undefined4 *param_1,long param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined1 auStack_178 [16];
  undefined1 *local_168;
  undefined4 local_160;
  undefined1 local_15c [4];
  undefined4 local_158 [2];
  undefined1 auStack_150 [16];
  undefined1 local_140;
  undefined2 local_13f;
  undefined1 auStack_138 [16];
  undefined8 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  char local_110;
  undefined4 *local_108;
  undefined4 local_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [48];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 auStack_88 [16];
  undefined4 *local_78;
  undefined4 local_70;
  
  FUN_0121c350(auStack_88,param_3,0,0x7fffffff);
  local_98 = local_8c;
  local_90 = 0;
  local_8c[0] = 0;
  iVar1 = FUN_0121de88(param_3,0x3a,0);
  if (iVar1 != 0x7fffffff) {
                    /* try { // try from 00b777b0 to 00b777c3 has its CatchHandler @ 00b77b84 */
    FUN_0121c350(local_158,param_3,0,iVar1 + 1);
    FUN_0121cd54(&local_98,local_158,0,0x7fffffff);
    FUN_0121c4d4(local_158);
                    /* try { // try from 00b777e0 to 00b777f3 has its CatchHandler @ 00b77b7c */
    FUN_0121c350(local_158,param_3,iVar1 + 1,0x7fffffff);
    FUN_0121cd54(auStack_88,local_158,0,0x7fffffff);
    FUN_0121c4d4(local_158);
  }
                    /* try { // try from 00b77818 to 00b77823 has its CatchHandler @ 00b77bd8 */
  (**(code **)(*param_4 + 0x18))(&local_78,param_4);
                    /* try { // try from 00b77824 to 00b77833 has its CatchHandler @ 00b77bc8 */
  FUN_00b78374(local_158,auStack_88,&local_78);
  FUN_0121c4d4(&local_78);
  if (*(int *)(param_2 + 0x10) != 0) {
    plVar6 = *(long **)(param_2 + 8);
    while( true ) {
      local_128 = CONCAT44(0xffffffff,(undefined4)local_128);
      if ((int)plVar6[1] != 0) {
        lVar5 = *plVar6;
        do {
                    /* try { // try from 00b7786c to 00b7787b has its CatchHandler @ 00b77bf0 */
          uVar2 = FUN_00b75e98(lVar5,local_158,param_4);
          if ((uVar2 & 1) == 0) {
            local_128 = 0;
            goto joined_r0x00b778e8;
          }
          lVar5 = lVar5 + 0x18;
        } while (lVar5 != *plVar6 + (long)(int)plVar6[1] * 0x18);
      }
      local_110 = '\x01';
      if ((int)plVar6[3] == 0) break;
      lVar5 = plVar6[2];
      do {
                    /* try { // try from 00b778ac to 00b778b7 has its CatchHandler @ 00b77bf4 */
        FUN_00b7631c(lVar5,local_158);
        lVar5 = lVar5 + 0x48;
      } while (lVar5 != plVar6[2] + (long)(int)plVar6[3] * 0x48);
joined_r0x00b778e8:
      if ((local_110 != '\0') ||
         (plVar6 = plVar6 + 5,
         plVar6 == (long *)(*(long *)(param_2 + 8) + (long)*(int *)(param_2 + 0x10) * 0x28))) break;
    }
  }
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 **)(param_1 + 2) = param_1 + 5;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 **)(param_1 + 6) = param_1 + 9;
  param_1[4] = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x2a) = 0;
  *(undefined4 **)(param_1 + 0xc) = param_1 + 0xf;
  param_1[0xe] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
                    /* try { // try from 00b77960 to 00b77963 has its CatchHandler @ 00b77ba0 */
  FUN_0122c3b8(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined4 **)(param_1 + 0x20) = param_1 + 0x23;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined4 **)(param_1 + 0x24) = param_1 + 0x27;
  param_1[0x26] = 0;
  *param_1 = local_158[0];
                    /* try { // try from 00b7799c to 00b779c7 has its CatchHandler @ 00b77be0 */
  FUN_0121cbc8(param_1 + 2,auStack_150,0,0x7fffffff);
  *(undefined2 *)(param_1 + 10) = local_13f;
  FUN_0121cbc8(param_1 + 0xc,auStack_138,0,0x7fffffff);
  *(undefined1 *)((long)param_1 + 0x2a) = local_140;
                    /* try { // try from 00b779d0 to 00b779e3 has its CatchHandler @ 00b77b9c */
  FUN_0121c350(auStack_178,&local_98,0,0x7fffffff);
  local_78 = &DAT_002bc31a;
  if (local_120 != (undefined4 *)0x0) {
    local_78 = local_120;
  }
  local_70 = local_118;
                    /* try { // try from 00b77a04 to 00b77a0f has its CatchHandler @ 00b77b8c */
  FUN_0121d03c(auStack_178,&local_78);
  local_168 = local_15c;
  local_160 = 0;
  local_15c[0] = 0;
  FUN_0121c688(&local_168,auStack_178);
  FUN_0121cd54(param_1 + 6,&local_168,0,0x7fffffff);
  FUN_0121c4d4(&local_168);
  FUN_0121c4d4(auStack_178);
  local_78 = local_108;
  local_70 = local_100;
                    /* try { // try from 00b77a64 to 00b77b0b has its CatchHandler @ 00b77be0 */
  FUN_00676408(param_1 + 0x10,&local_78);
  FUN_0122c3d4(&local_1a8,auStack_e8);
  uVar10 = *(undefined8 *)(param_1 + 0x16);
  uVar7 = *(undefined8 *)(param_1 + 0x14);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x16) = uStack_1a0;
  *(undefined8 *)(param_1 + 0x14) = local_1a8;
  uVar8 = *(undefined8 *)(param_1 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = local_198;
  *(undefined8 *)(param_1 + 0x1a) = local_190;
  uVar4 = *(undefined8 *)(param_1 + 0x1c);
  uVar9 = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x1c) = local_188;
  *(undefined8 *)(param_1 + 0x1e) = local_180;
  local_1a8 = uVar7;
  uStack_1a0 = uVar10;
  local_198 = uVar3;
  local_190 = uVar8;
  local_188 = uVar4;
  local_180 = uVar9;
  FUN_0122c6f4(&local_1a8);
  FUN_0121cbc8(param_1 + 0x20,auStack_b8,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x24,auStack_a8,0,0x7fffffff);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0122c6f4(auStack_e8);
  FUN_0121c4d4(auStack_f8);
  FUN_006772d4(&local_108);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(auStack_138);
  FUN_0121c4d4(auStack_150);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(auStack_88);
  return;
}

