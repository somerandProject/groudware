// rea decompile_all
// name: FUN_006e79ec
// address: 0x6e79ec
// body: available
// range: 0x6e79ec-0x6e7fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e79ec(long param_1,long param_2)

{
  undefined8 **ppuVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *local_220;
  undefined4 local_218;
  undefined4 *local_210;
  undefined4 local_208;
  undefined8 *local_200 [3];
  undefined1 auStack_1e8 [16];
  undefined **local_1d8 [4];
  undefined **local_1b8 [2];
  undefined1 auStack_1a8 [8];
  undefined8 *local_1a0;
  undefined1 auStack_190 [16];
  long local_180;
  undefined8 *local_178;
  undefined1 auStack_168 [16];
  long local_158 [2];
  undefined8 *local_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined4 *local_128;
  undefined4 local_120;
  undefined1 auStack_118 [8];
  undefined8 *apuStack_110 [4];
  undefined1 auStack_f0 [16];
  long local_e0 [2];
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined4 *local_98;
  undefined4 local_90;
  undefined **local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined **local_78;
  long local_70;
  
  FUN_00658598(local_e0,param_2 + 0x28);
                    /* try { // try from 006e7a20 to 006e7a2b has its CatchHandler @ 006e80a4 */
  FUN_006e8318(&local_128,local_e0);
  local_98 = &DAT_002bc31a;
  if (local_128 != (undefined4 *)0x0) {
    local_98 = local_128;
  }
  local_90 = local_120;
                    /* try { // try from 006e7a4c to 006e7a57 has its CatchHandler @ 006e8094 */
  FUN_006e83b0(param_1,&local_98);
  FUN_0121c4d4(&local_128);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 006e7a7c to 006e7a83 has its CatchHandler @ 006e8088 */
  FUN_00658598(local_e0,param_2 + 0x18);
                    /* try { // try from 006e7a84 to 006e7a93 has its CatchHandler @ 006e806c */
  FUN_006e8318(&local_128,local_e0);
  FUN_0121cd54(param_1,&local_128,0,0x7fffffff);
  FUN_0121c4d4(&local_128);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 006e7ac8 to 006e7acf has its CatchHandler @ 006e8068 */
  FUN_00658598(local_e0,param_2 + 0x38);
                    /* try { // try from 006e7ad0 to 006e7adf has its CatchHandler @ 006e8064 */
  FUN_006e8318(&local_128,local_e0);
  FUN_0121cd54(param_1 + 0x10,&local_128,0,0x7fffffff);
  FUN_0121c4d4(&local_128);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 006e7b14 to 006e7b1b has its CatchHandler @ 006e8060 */
  FUN_00658598(local_e0,param_2 + 0x68);
                    /* try { // try from 006e7b1c to 006e7b2b has its CatchHandler @ 006e805c */
  FUN_006e8318(&local_128,local_e0);
  FUN_0121cd54(param_1 + 0x50,&local_128,0,0x7fffffff);
  FUN_0121c4d4(&local_128);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 006e7b60 to 006e7b67 has its CatchHandler @ 006e8058 */
  FUN_00658598(local_e0,param_2 + 0x48);
                    /* try { // try from 006e7b68 to 006e7b77 has its CatchHandler @ 006e8054 */
  FUN_006e8318(&local_128,local_e0);
  FUN_0121cd54(param_1 + 0x20,&local_128,0,0x7fffffff);
  FUN_0121c4d4(&local_128);
  local_d0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c0);
                    /* try { // try from 006e7bac to 006e7bb7 has its CatchHandler @ 006e8050 */
  FUN_006e852c(local_e0,param_2 + 0x58);
  if ((*(char **)(auStack_c0 + *(long *)(local_e0[0] + -0x18) + -8) != (char *)0x0) &&
     (**(char **)(auStack_c0 + *(long *)(local_e0[0] + -0x18) + -8) == '\0')) {
                    /* try { // try from 006e7bd4 to 006e7bdf has its CatchHandler @ 006e7fe0 */
    FUN_00674bb8(&local_128,local_e0);
                    /* try { // try from 006e7be4 to 006e7c0b has its CatchHandler @ 006e8000 */
    FUN_0121cbc8(param_1 + 0x30,&local_128,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x40,auStack_118,0,0x7fffffff);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(&local_128);
  }
                    /* try { // try from 006e7c24 to 006e7c2f has its CatchHandler @ 006e8044 */
  FUN_006e8608(&local_128,param_2 + 0x98);
  if ((*(char **)((long)apuStack_110 + *(long *)(local_128 + -6)) != (char *)0x0) &&
     (**(char **)((long)apuStack_110 + *(long *)(local_128 + -6)) == '\0')) {
                    /* try { // try from 006e7c4c to 006e7c57 has its CatchHandler @ 006e7fdc */
    FUN_0067ae24(local_158,&local_128);
                    /* try { // try from 006e7c5c to 006e7c83 has its CatchHandler @ 006e7fe4 */
    FUN_0121cbc8(param_1 + 0x80,local_158,0,0x7fffffff);
    FUN_0121cbc8(param_1 + 0x90,&local_148,0,0x7fffffff);
    FUN_0121c4d4(&local_148);
    FUN_0121c4d4(local_158);
  }
                    /* try { // try from 006e7c9c to 006e7ca3 has its CatchHandler @ 006e8038 */
  FUN_00658598(local_158,param_2 + 0x78);
                    /* try { // try from 006e7ca4 to 006e7cb3 has its CatchHandler @ 006e8028 */
  FUN_006e8318(local_1d8,local_158);
  FUN_0121cd54(param_1 + 0x60,local_1d8,0,0x7fffffff);
  FUN_0121c4d4(local_1d8);
  local_148 = &DAT_013a97e0;
  FUN_0126cb58(auStack_138);
                    /* try { // try from 006e7ce8 to 006e7cef has its CatchHandler @ 006e8024 */
  FUN_00658598(local_158,param_2 + 0x88);
                    /* try { // try from 006e7cf0 to 006e7cff has its CatchHandler @ 006e8020 */
  FUN_006e8318(local_1d8,local_158);
  FUN_0121cd54(param_1 + 0x70,local_1d8,0,0x7fffffff);
  FUN_0121c4d4(local_1d8);
  local_148 = &DAT_013a97e0;
  FUN_0126cb58(auStack_138);
                    /* try { // try from 006e7d34 to 006e7d3f has its CatchHandler @ 006e801c */
  FUN_006e86e4(local_158,param_2 + 8);
  if ((*(char **)(auStack_138 + *(long *)(local_158[0] + -0x18) + -8) != (char *)0x0) &&
     (**(char **)(auStack_138 + *(long *)(local_158[0] + -0x18) + -8) == '\0')) {
                    /* try { // try from 006e7d68 to 006e7d77 has its CatchHandler @ 006e7fd4 */
    FUN_012df80c(&local_180,(long)local_158 + *(long *)(local_158[0] + -0x20));
                    /* try { // try from 006e7d84 to 006e7d8b has its CatchHandler @ 006e7fcc */
    FUN_012c68f0(auStack_1a8,(long)&local_180 + *(long *)(local_180 + -0x28));
    ppuVar1 = local_200 + 1;
                    /* try { // try from 006e7dc0 to 006e7dc7 has its CatchHandler @ 006e8158 */
    while (uVar2 = FUN_012dc014(auStack_1a8), (uVar2 & 1) != 0) {
                    /* try { // try from 006e7dcc to 006e7dd7 has its CatchHandler @ 006e8154 */
      FUN_012dc168(local_200,auStack_1a8);
                    /* try { // try from 006e7de4 to 006e7def has its CatchHandler @ 006e8134 */
      FUN_012702f0(&local_88,&DAT_014a30c8,(long)local_200 + local_200[0][-3]);
      local_70 = CONCAT44(uStack_7c,local_80);
      if (local_70 != 0) {
        *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 2;
      }
      local_1b8[0] = &PTR_FUN_013a97c0;
      local_78 = &PTR_FUN_013a9c00;
      local_1d8[2] = &PTR_LAB_013a9be0;
      local_1d8[3] = (undefined **)&DAT_014a30c8;
      local_1d8[0] = &PTR_LAB_013a9b88;
      local_1d8[1] = &PTR_LAB_013a9bb8;
      FUN_0126cb58(&local_78);
      FUN_0126cb58(&local_88);
      local_200[1] = &DAT_013a97e0;
      FUN_0126cb58(auStack_1e8);
                    /* try { // try from 006e7e58 to 006e7e63 has its CatchHandler @ 006e8118 */
      FUN_012df3ec(local_200,(long)local_158 + *(long *)(local_158[0] + -0x20),local_1d8);
      local_78 = (undefined **)((long)local_200 + local_200[0][-3]);
                    /* try { // try from 006e7e74 to 006e7e7f has its CatchHandler @ 006e80f8 */
      FUN_00675a44(&local_88,&local_78);
      local_200[1] = &DAT_013a97e0;
      FUN_0126cb58(auStack_1e8);
      local_200[0] = (undefined8 *)((long)local_1d8 + (long)local_1d8[0][-3]);
                    /* try { // try from 006e7ea4 to 006e7eaf has its CatchHandler @ 006e80e8 */
      FUN_00675a44(&local_220,local_200);
      local_200[0] = (undefined8 *)((ulong)local_200[0] & 0xffffffff00000000);
      local_210 = &DAT_002bc31a;
      if (local_220 != (undefined4 *)0x0) {
        local_210 = local_220;
      }
      local_78 = (undefined **)&DAT_002bc31a;
      if (local_88 != (undefined **)0x0) {
        local_78 = local_88;
      }
      local_208 = local_218;
      local_70 = CONCAT44(local_70._4_4_,local_80);
                    /* try { // try from 006e7eec to 006e7ef7 has its CatchHandler @ 006e80d8 */
      FUN_0121c414(ppuVar1,&local_78);
                    /* try { // try from 006e7ef8 to 006e7f03 has its CatchHandler @ 006e80c8 */
      puVar3 = (undefined4 *)FUN_006b6b18(param_1 + 0xb0,&local_210);
      *puVar3 = local_200[0]._0_4_;
      FUN_0121cd54(puVar3 + 2,ppuVar1,0,0x7fffffff);
      FUN_0121c4d4(ppuVar1);
      FUN_0121c4d4(&local_220);
      FUN_0121c4d4(&local_88);
      local_1d8[2] = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(local_1b8);
    }
    local_1a0 = &DAT_013a97e0;
    FUN_0126cb58(auStack_190);
    local_178 = &DAT_013a97e0;
    FUN_0126cb58(auStack_168);
  }
  local_148 = &DAT_013a97e0;
  FUN_0126cb58(auStack_138);
  apuStack_110[2] = &DAT_013a97e0;
  FUN_0126cb58(auStack_f0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  return;
}

