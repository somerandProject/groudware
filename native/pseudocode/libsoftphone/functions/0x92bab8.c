// rea decompile_all
// name: FUN_0092bab8
// address: 0x92bab8
// body: available
// range: 0x92bab8-0x92bd0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092bab8(undefined2 *param_1,long param_2)

{
  undefined2 local_100 [4];
  undefined1 *local_f8;
  undefined8 uStack_f0;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined2 local_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined2 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined2 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 *local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  
  local_a8 = local_9c;
  local_b0 = 0;
  local_a0 = 0;
  local_98 = local_8c;
  local_9c[0] = 0;
  local_90 = 0;
  local_88 = local_7c;
  local_8c[0] = 0;
  local_80 = 0;
  local_78 = local_6c;
  local_7c[0] = 0;
  local_70 = 0;
  local_60 = local_54;
  local_6c[0] = 0;
  local_68 = 0;
  local_50 = local_44;
  local_58 = 0;
  local_54[0] = 0;
  local_40 = local_34;
  local_48 = 0;
  local_44[0] = 0;
  local_30 = local_24;
  local_38 = 0;
  local_34[0] = 0;
  local_28 = 0;
  local_24[0] = 0;
  if (*(long *)(param_2 + 0x510) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined2 **)(param_1 + 4) = param_1 + 10;
    FUN_0121c688(param_1 + 4,&local_a8);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined2 **)(param_1 + 0xc) = param_1 + 0x12;
    FUN_0121c688(param_1 + 0xc,&local_98);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined2 **)(param_1 + 0x14) = param_1 + 0x1a;
    FUN_0121c688(param_1 + 0x14,&local_88);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x22) = 0;
    *(undefined2 **)(param_1 + 0x1c) = param_1 + 0x22;
    FUN_0121c688(param_1 + 0x1c,&local_78);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    param_1[0x24] = local_68;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined2 **)(param_1 + 0x28) = param_1 + 0x2e;
    FUN_0121c688(param_1 + 0x28,&local_60);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined2 **)(param_1 + 0x30) = param_1 + 0x36;
    FUN_0121c688(param_1 + 0x30,&local_50);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(undefined2 **)(param_1 + 0x38) = param_1 + 0x3e;
    FUN_0121c688(param_1 + 0x38,&local_40);
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined2 **)(param_1 + 0x40) = param_1 + 0x46;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0121c688(param_1 + 0x40,&local_30);
  }
  else {
    local_100[0] = 0;
    local_f8 = (undefined1 *)((long)&uStack_f0 + 4);
    local_d8 = 0;
    uStack_f0 = 0;
    local_e8 = (undefined1 *)((long)&uStack_e0 + 4);
    uStack_e0 = 0;
    local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
    local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
    uStack_c8 = 0;
    uStack_b8 = 0;
                    /* try { // try from 0092bb8c to 0092bba3 has its CatchHandler @ 0092bd0c */
    FUN_00e72100(*(long *)(param_2 + 0x510),local_100);
    FUN_009058d0(param_1,local_100);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&local_f8);
  }
  FUN_0121c4d4(&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  return;
}

