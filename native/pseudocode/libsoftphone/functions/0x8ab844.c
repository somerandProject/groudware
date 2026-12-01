// rea decompile_all
// name: FUN_008ab844
// address: 0x8ab844
// body: available
// range: 0x8ab844-0x8aba07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008ab844(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined **local_190;
  undefined **local_188;
  undefined8 uStack_180;
  undefined **local_178;
  long local_170;
  undefined **local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_008ab00c(&lStack_78,param_2);
  plVar1 = (long *)((long)&lStack_78 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  lVar2 = *param_5;
  lVar3 = *(long *)(lVar2 + -0x18);
  uStack_180 = *(undefined8 *)((long)param_5 + lVar3 + 8);
  local_170 = *(long *)((long)param_5 + lVar3 + 0x18);
  local_188 = (undefined **)&DAT_013a97e0;
  if (local_170 != 0) {
    *(int *)(local_170 + 4) = *(int *)(local_170 + 4) + 1;
  }
  local_178 = &PTR_FUN_013a97c0;
  lVar2 = *(long *)(lVar2 + -0x20);
  uStack_158 = *(undefined8 *)((long)param_5 + lVar2 + 0x10);
  local_160 = *(undefined8 *)((long)param_5 + lVar2 + 8);
  local_168 = &PTR_FUN_013a9b50;
                    /* try { // try from 008ab900 to 008ab907 has its CatchHandler @ 008aba18 */
  FUN_0107ec9c(auStack_150,(long)param_5 + lVar2 + 0x18);
  uStack_98 = *(undefined8 *)((long)param_5 + lVar2 + 0xd0);
  local_a0 = *(undefined8 *)((long)param_5 + lVar2 + 200);
  uStack_88 = *(undefined8 *)((long)param_5 + lVar2 + 0xe0);
  uStack_90 = *(undefined8 *)((long)param_5 + lVar2 + 0xd8);
  uStack_d8 = *(undefined8 *)((long)param_5 + lVar2 + 0x90);
  local_e0 = *(undefined8 *)((long)param_5 + lVar2 + 0x88);
  uStack_c8 = *(undefined8 *)((long)param_5 + lVar2 + 0xa0);
  uStack_d0 = *(undefined8 *)((long)param_5 + lVar2 + 0x98);
  uStack_a8 = *(undefined8 *)((long)param_5 + lVar2 + 0xc0);
  uStack_b0 = *(undefined8 *)((long)param_5 + lVar2 + 0xb8);
  uStack_b8 = *(undefined8 *)((long)param_5 + lVar2 + 0xb0);
  local_c0 = *(undefined8 *)((long)param_5 + lVar2 + 0xa8);
  local_148 = &PTR_LAB_013f2418;
  uStack_118 = *(undefined8 *)((long)param_5 + lVar2 + 0x50);
  local_120 = *(undefined8 *)((long)param_5 + lVar2 + 0x48);
  uStack_108 = *(undefined8 *)((long)param_5 + lVar2 + 0x60);
  uStack_110 = *(undefined8 *)((long)param_5 + lVar2 + 0x58);
  uStack_e8 = *(undefined8 *)((long)param_5 + lVar2 + 0x80);
  uStack_f0 = *(undefined8 *)((long)param_5 + lVar2 + 0x78);
  uStack_f8 = *(undefined8 *)((long)param_5 + lVar2 + 0x70);
  local_100 = *(undefined8 *)((long)param_5 + lVar2 + 0x68);
  local_80 = *(undefined8 *)((long)param_5 + lVar2 + 0xe8);
  uStack_128 = *(undefined8 *)((long)param_5 + lVar2 + 0x40);
  uStack_130 = *(undefined8 *)((long)param_5 + lVar2 + 0x38);
  uStack_138 = *(undefined8 *)((long)param_5 + lVar2 + 0x30);
  local_140 = *(undefined8 *)((long)param_5 + lVar2 + 0x28);
  local_190 = &PTR_FUN_013fc500;
  local_188 = &PTR_LAB_013fc538;
  local_168 = &PTR_LAB_013fc570;
                    /* try { // try from 008ab9ac to 008ab9b7 has its CatchHandler @ 008aba08 */
  (*param_3)(plVar1,&local_190);
  local_168 = &PTR_FUN_013a9b50;
  FUN_0107ecb8(auStack_150);
  local_188 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_178);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

