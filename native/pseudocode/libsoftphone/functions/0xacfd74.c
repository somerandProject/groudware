// rea decompile_all
// name: FUN_00acfd74
// address: 0xacfd74
// body: available
// range: 0xacfd74-0xad00cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acfd74(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined8 uStack_188;
  undefined4 *local_180;
  undefined4 local_178;
  char *local_170;
  undefined8 uStack_168;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 *puStack_148;
  undefined4 local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  int local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  long local_28;
  
  lVar4 = *(long *)(param_2 + 8);
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x12e0) == 0)) {
    *param_1 = 0;
  }
  else {
    FUN_00ad0f80(auStack_c8,*(undefined8 *)(lVar4 + 0x12d8));
    FUN_00ad137c(*(long *)(lVar4 + 0x12d8),*(long *)(lVar4 + 0x12d8) + 0x78,
                 *(int *)(lVar4 + 0x12e0) + -1);
    FUN_00ad157c(lVar4 + 0x12d8,1);
    local_130 = 0;
    local_138 = local_12c;
    local_12c[0] = 0;
    local_120 = 0;
    local_11c[0] = 0;
    local_128 = local_11c;
    local_110 = 0;
    local_10c[0] = 0;
    local_118 = local_10c;
    local_108 = 0;
    uStack_100 = 0;
    local_f0 = 0;
    local_f8 = local_ec;
    local_ec[0] = 0;
    local_e0 = 0;
    local_e8 = local_dc;
    local_dc[0] = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_50 = (undefined4 *)&DAT_002b9d9f;
    local_48 = 3;
                    /* try { // try from 00acfe48 to 00acfe53 has its CatchHandler @ 00ad00d8 */
    FUN_0121cc9c(&local_138,&local_50);
                    /* try { // try from 00acfe58 to 00acfe97 has its CatchHandler @ 00ad00e8 */
    FUN_0121cbc8(&local_118,auStack_c8,0,0x7fffffff);
    FUN_0121cbc8(&local_f8,auStack_a8,0,0x7fffffff);
    FUN_0121cbc8(&local_128,auStack_b8,0,0x7fffffff);
    local_158 = 0;
    lVar4 = *(long *)(*(long *)(param_2 + 0x10) + 0x308);
    puVar2 = *(undefined4 **)(lVar4 + 0x58);
    local_140 = *(undefined4 *)(lVar4 + 0x60);
    puStack_148 = &DAT_002bc31a;
    if (puVar2 != (undefined4 *)0x0) {
      puStack_148 = puVar2;
    }
    local_150 = 0;
                    /* try { // try from 00acfec4 to 00acfed7 has its CatchHandler @ 00ad00d0 */
    FUN_009322f0(&local_28,&puStack_148,&local_138,&local_158);
    lVar4 = local_28;
    puVar2 = (undefined4 *)**(undefined8 **)(local_28 + 0x80);
    local_48 = *(undefined4 *)(*(undefined8 **)(local_28 + 0x80) + 1);
    local_50 = &DAT_002bc31a;
    if (puVar2 != (undefined4 *)0x0) {
      local_50 = puVar2;
    }
                    /* try { // try from 00acfefc to 00acff7b has its CatchHandler @ 00ad00f0 */
    FUN_0121cc9c(local_28 + 0x48,&local_50);
    FUN_0096db5c(lVar4);
    *(undefined4 *)(local_28 + 0x38) = 1;
    FUN_0096db5c();
    if (local_78 == 1) {
      FUN_0096a6f8(local_28,2);
    }
    else if (local_78 == 3) {
      FUN_0096a6f8(local_28,0x400);
    }
    else if (local_78 == 4) {
      FUN_0096a6f8(local_28,4);
    }
    else {
      FUN_0096a6f8(local_28,0);
    }
    local_180 = &DAT_002bc31a;
    if (local_98 != (undefined4 *)0x0) {
      local_180 = local_98;
    }
    uStack_168 = 0xe;
    local_170 = "sipisTimestamp";
    local_178 = local_90;
                    /* try { // try from 00acffa8 to 00acffb3 has its CatchHandler @ 00ad00cc */
    FUN_006b67d8(local_28,&local_170,&local_180);
    local_1a0 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      local_1a0 = local_70;
    }
    uStack_188 = 10;
    local_190 = "pushCallId";
    local_198 = local_68;
                    /* try { // try from 00acffe0 to 00acfff7 has its CatchHandler @ 00ad00f0 */
    FUN_006b67d8(local_28,&local_190,&local_1a0);
    FUN_0096a400(0,local_28);
    uVar3 = *(undefined8 *)(param_2 + 8);
                    /* try { // try from 00ad0004 to 00ad0017 has its CatchHandler @ 00ad00e4 */
    uVar1 = FUN_00b18a20(&local_98);
    uVar1 = FUN_00b1567c(uVar3,uVar1);
    local_50 = (undefined4 *)0x0;
                    /* try { // try from 00ad001c to 00ad0033 has its CatchHandler @ 00ad00e0 */
    FUN_0122031c(&local_50,uVar1);
    *(undefined4 **)(local_28 + 0x40) = local_50;
    FUN_0096db5c();
    *param_1 = local_28;
    FUN_008bf8bc(&local_d8);
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&local_f8);
    FUN_008bf8bc(&local_108);
    FUN_0121c4d4(&local_118);
    FUN_0121c4d4(&local_128);
    FUN_0121c4d4(&local_138);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(&local_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
  }
  return;
}

