// rea decompile_all
// name: FUN_007b81cc
// address: 0x7b81cc
// body: available
// range: 0x7b81cc-0x7b834b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b81cc(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined **local_168;
  undefined **local_160;
  undefined8 uStack_158;
  undefined **local_150;
  long local_148;
  undefined **local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined **local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar1 = *param_2;
  lVar2 = *(long *)(lVar1 + -0x18);
  uStack_158 = *(undefined8 *)((long)param_2 + lVar2 + 8);
  local_148 = *(long *)((long)param_2 + lVar2 + 0x18);
  local_160 = (undefined **)&DAT_013a97e0;
  if (local_148 != 0) {
    *(int *)(local_148 + 4) = *(int *)(local_148 + 4) + 1;
  }
  local_150 = &PTR_FUN_013a97c0;
  lVar1 = *(long *)(lVar1 + -0x20);
  local_140 = &PTR_FUN_013a9b50;
  uStack_130 = *(undefined8 *)((long)param_2 + lVar1 + 0x10);
  local_138 = *(undefined8 *)((long)param_2 + lVar1 + 8);
                    /* try { // try from 007b8258 to 007b825f has its CatchHandler @ 007b8360 */
  FUN_0107ec9c(auStack_128,(long)param_2 + lVar1 + 0x18);
  uStack_70 = *(undefined8 *)((long)param_2 + lVar1 + 0xd0);
  local_78 = *(undefined8 *)((long)param_2 + lVar1 + 200);
  uStack_60 = *(undefined8 *)((long)param_2 + lVar1 + 0xe0);
  uStack_68 = *(undefined8 *)((long)param_2 + lVar1 + 0xd8);
  uStack_80 = *(undefined8 *)((long)param_2 + lVar1 + 0xc0);
  uStack_88 = *(undefined8 *)((long)param_2 + lVar1 + 0xb8);
  uStack_90 = *(undefined8 *)((long)param_2 + lVar1 + 0xb0);
  local_98 = *(undefined8 *)((long)param_2 + lVar1 + 0xa8);
  uStack_b0 = *(undefined8 *)((long)param_2 + lVar1 + 0x90);
  local_b8 = *(undefined8 *)((long)param_2 + lVar1 + 0x88);
  uStack_a0 = *(undefined8 *)((long)param_2 + lVar1 + 0xa0);
  uStack_a8 = *(undefined8 *)((long)param_2 + lVar1 + 0x98);
  local_120 = &PTR_LAB_013f2418;
  local_58 = *(undefined8 *)((long)param_2 + lVar1 + 0xe8);
  uStack_c0 = *(undefined8 *)((long)param_2 + lVar1 + 0x80);
  uStack_c8 = *(undefined8 *)((long)param_2 + lVar1 + 0x78);
  uStack_f0 = *(undefined8 *)((long)param_2 + lVar1 + 0x50);
  local_f8 = *(undefined8 *)((long)param_2 + lVar1 + 0x48);
  uStack_e0 = *(undefined8 *)((long)param_2 + lVar1 + 0x60);
  uStack_e8 = *(undefined8 *)((long)param_2 + lVar1 + 0x58);
  uStack_d0 = *(undefined8 *)((long)param_2 + lVar1 + 0x70);
  local_d8 = *(undefined8 *)((long)param_2 + lVar1 + 0x68);
  uStack_100 = *(undefined8 *)((long)param_2 + lVar1 + 0x40);
  uStack_108 = *(undefined8 *)((long)param_2 + lVar1 + 0x38);
  uStack_110 = *(undefined8 *)((long)param_2 + lVar1 + 0x30);
  local_118 = *(undefined8 *)((long)param_2 + lVar1 + 0x28);
  local_168 = &PTR_FUN_013fc500;
  local_160 = &PTR_LAB_013fc538;
  local_140 = &PTR_LAB_013fc570;
                    /* try { // try from 007b8304 to 007b8317 has its CatchHandler @ 007b834c */
  FUN_007c1270(&DAT_01447000,param_1,&local_168);
  local_140 = &PTR_FUN_013a9b50;
  FUN_0107ecb8(auStack_128);
  local_160 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_150);
  return;
}

