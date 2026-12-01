// rea decompile_all
// name: FUN_00e72214
// address: 0xe72214
// body: available
// range: 0xe72214-0xe724bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e72214(long param_1,ulong *param_2)

{
  uint local_198;
  undefined1 *local_188;
  undefined8 uStack_180;
  undefined1 *local_178;
  undefined8 uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  undefined7 uStack_150;
  undefined1 uStack_149;
  undefined2 uStack_148;
  undefined1 uStack_146;
  undefined1 local_140;
  undefined1 *local_138;
  undefined8 uStack_130;
  undefined2 local_128;
  undefined1 local_120;
  undefined1 *local_118;
  undefined8 uStack_110;
  undefined2 local_108;
  uint local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined7 uStack_b8;
  undefined1 uStack_b1;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined1 local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined2 local_90;
  undefined1 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined2 local_70;
  
  if (*(long *)(param_1 + 0x168) == 0) {
    local_198 = local_198 & 0xffffff00;
    local_188 = (undefined1 *)((long)&uStack_180 + 4);
    local_178 = (undefined1 *)((long)&uStack_170 + 4);
    local_138 = (undefined1 *)((long)&uStack_130 + 4);
    local_118 = (undefined1 *)((long)&uStack_110 + 4);
    uStack_180 = 0;
    local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
    uStack_150 = 0x200000002;
    uStack_149 = 0;
    local_158 = 0x200000002;
    uStack_148 = 0;
    uStack_146 = 0;
    local_140 = 0;
    local_80 = (undefined1 *)((long)&local_78 + 4);
    local_78 = 0;
    local_a0 = (undefined1 *)((long)&local_98 + 4);
    local_98 = 0;
    uStack_130 = 0;
    local_128 = 0;
    local_120 = 0;
    uStack_110 = 0;
    local_108 = 0;
    local_100 = local_100 & 0xffffff00;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_e8 = 0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    uStack_b8 = 0x200000002;
    uStack_b1 = 0;
    local_c0 = 0x200000002;
    uStack_b0 = 0;
    uStack_ae = 0;
    local_a8 = 0;
    local_90 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    *param_2 = (ulong)local_198;
    local_88 = 0;
    local_70 = 0;
    FUN_0121cd54(param_2 + 2,&local_188,0,0x7fffffff);
    FUN_0121cd54(param_2 + 4,&local_178,0,0x7fffffff);
    param_2[7] = uStack_160;
    param_2[6] = local_168;
    param_2[9] = CONCAT17(uStack_149,uStack_150);
    param_2[8] = local_158;
    *(uint *)((long)param_2 + 0x4f) = CONCAT13(uStack_146,CONCAT21(uStack_148,uStack_149));
    *(undefined1 *)(param_2 + 0xb) = local_140;
    FUN_0121cd54(param_2 + 0xc,&local_138,0,0x7fffffff);
    *(undefined2 *)(param_2 + 0xe) = local_128;
    *(undefined1 *)(param_2 + 0xf) = local_120;
    FUN_0121cd54(param_2 + 0x10,&local_118,0,0x7fffffff);
    *(undefined2 *)(param_2 + 0x12) = local_108;
    param_2[0x13] = CONCAT44(uStack_fc,local_100);
    *(undefined4 *)(param_2 + 0x14) = uStack_f8;
    FUN_0121cd54(param_2 + 0x15,&local_f0,0,0x7fffffff);
    FUN_0121cd54(param_2 + 0x17,&local_e0,0,0x7fffffff);
    param_2[0x1a] = uStack_c8;
    param_2[0x19] = local_d0;
    param_2[0x1c] = CONCAT17(uStack_b1,uStack_b8);
    param_2[0x1b] = local_c0;
    *(uint *)((long)param_2 + 0xe7) = CONCAT13(uStack_ae,CONCAT21(uStack_b0,uStack_b1));
    *(undefined1 *)(param_2 + 0x1e) = local_a8;
    FUN_0121cd54(param_2 + 0x1f,&local_a0,0,0x7fffffff);
    *(undefined2 *)(param_2 + 0x21) = local_90;
    *(undefined1 *)(param_2 + 0x22) = local_88;
    FUN_0121cd54(param_2 + 0x23,&local_80,0,0x7fffffff);
    *(undefined2 *)(param_2 + 0x25) = local_70;
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
    FUN_0121c4d4(&local_118);
    FUN_0121c4d4(&local_138);
    FUN_0121c4d4(&local_178);
    FUN_0121c4d4(&local_188);
  }
  else {
    FUN_00d3088c(*(long *)(param_1 + 0x168),param_2);
  }
  return param_2;
}

