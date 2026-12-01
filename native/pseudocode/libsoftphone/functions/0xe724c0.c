// rea decompile_all
// name: FUN_00e724c0
// address: 0xe724c0
// body: available
// range: 0xe724c0-0xe72687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00e724c0(long param_1,undefined4 *param_2)

{
  undefined8 local_100;
  long lStack_f8;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined2 local_da;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined2 uStack_d2;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined2 local_a0;
  undefined1 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined1 local_54;
  
  if (*(long *)(param_1 + 0x168) == 0) {
    lStack_f8 = (long)&local_f0 + 4;
    local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
    local_100 = 0;
    local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d4 = 0;
    uStack_d2 = 0;
    uStack_c8 = 0;
    local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
    uStack_b8 = 0;
    local_90 = (undefined1 *)((long)&uStack_88 + 4);
    local_68 = (undefined1 *)((long)&uStack_60 + 4);
    uStack_dc = 0;
    local_da = 0;
    uStack_d8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    uStack_70 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_6c = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_54 = 0;
    *param_2 = 0;
    FUN_0121cd54(param_2 + 2,(ulong)&local_100 | 8,0,0x7fffffff);
    *(ulong *)(param_2 + 8) = CONCAT26(local_da,CONCAT24(uStack_dc,uStack_e0));
    *(ulong *)(param_2 + 6) = CONCAT44(uStack_e4,uStack_e8);
    *(ulong *)((long)param_2 + 0x26) = CONCAT26(uStack_d4,CONCAT42(uStack_d8,local_da));
    FUN_0121cd54(param_2 + 0xc,&local_d0,0,0x7fffffff);
    FUN_0121cd54(param_2 + 0x10,&local_c0,0,0x7fffffff);
    FUN_0121cd54(param_2 + 0x14,&local_b0,0,0x7fffffff);
    *(undefined2 *)(param_2 + 0x18) = local_a0;
    *(undefined1 *)(param_2 + 0x1a) = local_98;
    FUN_0121cd54(param_2 + 0x1c,&local_90,0,0x7fffffff);
    *(ulong *)(param_2 + 0x22) = CONCAT26(uStack_72,CONCAT24(uStack_74,uStack_78));
    *(ulong *)(param_2 + 0x20) = CONCAT44(uStack_7c,local_80);
    *(ulong *)((long)param_2 + 0x8e) = CONCAT26(uStack_6c,CONCAT42(uStack_70,uStack_72));
    FUN_0121cd54(param_2 + 0x26,&local_68,0,0x7fffffff);
    param_2[0x2a] = local_58;
    *(undefined1 *)(param_2 + 0x2b) = local_54;
    FUN_0121c4d4(&local_68);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4((ulong)&local_100 | 8);
  }
  else {
    FUN_00d310a0(*(long *)(param_1 + 0x168),param_2);
  }
  return param_2;
}

