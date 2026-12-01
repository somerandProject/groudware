// rea decompile_all
// name: FUN_00650a3c
// address: 0x650a3c
// body: available
// range: 0x650a3c-0x650beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00650a3c(undefined8 param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined **local_180;
  undefined **local_178;
  undefined8 uStack_170;
  undefined **local_168;
  long local_160;
  undefined **local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [8];
  undefined **local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined **local_60;
  undefined8 local_58;
  
  local_58 = 0;
  lVar1 = *param_3;
  local_60 = &PTR_FUN_013f7730;
  lVar2 = *(long *)(lVar1 + -0x18);
  uStack_170 = *(undefined8 *)((long)param_3 + lVar2 + 8);
  local_160 = *(long *)((long)param_3 + lVar2 + 0x18);
  local_178 = (undefined **)&DAT_013a97e0;
  if (local_160 != 0) {
    *(int *)(local_160 + 4) = *(int *)(local_160 + 4) + 1;
  }
  local_168 = &PTR_FUN_013a97c0;
  lVar1 = *(long *)(lVar1 + -0x20);
  local_158 = &PTR_FUN_013a9b50;
  uStack_148 = *(undefined8 *)((long)param_3 + lVar1 + 0x10);
  local_150 = *(undefined8 *)((long)param_3 + lVar1 + 8);
                    /* try { // try from 00650adc to 00650ae3 has its CatchHandler @ 00650c0c */
  FUN_0107ec9c(auStack_140,(long)param_3 + lVar1 + 0x18);
  uStack_88 = *(undefined8 *)((long)param_3 + lVar1 + 0xd0);
  local_90 = *(undefined8 *)((long)param_3 + lVar1 + 200);
  uStack_78 = *(undefined8 *)((long)param_3 + lVar1 + 0xe0);
  uStack_80 = *(undefined8 *)((long)param_3 + lVar1 + 0xd8);
  uStack_98 = *(undefined8 *)((long)param_3 + lVar1 + 0xc0);
  uStack_a0 = *(undefined8 *)((long)param_3 + lVar1 + 0xb8);
  uStack_a8 = *(undefined8 *)((long)param_3 + lVar1 + 0xb0);
  local_b0 = *(undefined8 *)((long)param_3 + lVar1 + 0xa8);
  uStack_c8 = *(undefined8 *)((long)param_3 + lVar1 + 0x90);
  local_d0 = *(undefined8 *)((long)param_3 + lVar1 + 0x88);
  uStack_b8 = *(undefined8 *)((long)param_3 + lVar1 + 0xa0);
  uStack_c0 = *(undefined8 *)((long)param_3 + lVar1 + 0x98);
  local_138 = &PTR_LAB_013f2418;
  local_70 = *(undefined8 *)((long)param_3 + lVar1 + 0xe8);
  uStack_d8 = *(undefined8 *)((long)param_3 + lVar1 + 0x80);
  uStack_e0 = *(undefined8 *)((long)param_3 + lVar1 + 0x78);
  uStack_108 = *(undefined8 *)((long)param_3 + lVar1 + 0x50);
  local_110 = *(undefined8 *)((long)param_3 + lVar1 + 0x48);
  uStack_f8 = *(undefined8 *)((long)param_3 + lVar1 + 0x60);
  uStack_100 = *(undefined8 *)((long)param_3 + lVar1 + 0x58);
  uStack_e8 = *(undefined8 *)((long)param_3 + lVar1 + 0x70);
  local_f0 = *(undefined8 *)((long)param_3 + lVar1 + 0x68);
  uStack_118 = *(undefined8 *)((long)param_3 + lVar1 + 0x40);
  uStack_120 = *(undefined8 *)((long)param_3 + lVar1 + 0x38);
  uStack_128 = *(undefined8 *)((long)param_3 + lVar1 + 0x30);
  local_130 = *(undefined8 *)((long)param_3 + lVar1 + 0x28);
  local_180 = &PTR_FUN_013fc500;
  local_178 = &PTR_LAB_013fc538;
  local_158 = &PTR_LAB_013fc570;
                    /* try { // try from 00650b84 to 00650b93 has its CatchHandler @ 00650bf8 */
  FUN_00651d38(&local_60,auStack_68,&local_180);
  local_158 = &PTR_FUN_013a9b50;
  FUN_0107ecb8(auStack_140);
  local_178 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_168);
                    /* try { // try from 00650bbc to 00650bc7 has its CatchHandler @ 00650bec */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_68);
  FUN_0126cb58(&local_60);
  return;
}

