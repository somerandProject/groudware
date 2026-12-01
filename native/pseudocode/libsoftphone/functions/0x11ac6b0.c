// rea decompile_all
// name: FUN_011ac6b0
// address: 0x11ac6b0
// body: available
// range: 0x11ac6b0-0x11ac813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ac6b0(undefined8 *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (param_2 == 1) {
    uStack_28 = param_3[1];
    uStack_30 = *param_3;
    uStack_38 = param_4[1];
    local_40 = *param_4;
    uStack_48 = param_5[1];
    uStack_50 = *param_5;
    uStack_58 = param_6[1];
    local_60 = *param_6;
    FUN_011ac824(param_1,&uStack_30,&local_40,&uStack_50,&local_60);
  }
  else if (param_2 == 2) {
    uStack_78 = param_4[1];
    uStack_80 = *param_4;
    uStack_88 = param_5[1];
    local_90 = *param_5;
    uStack_68 = param_3[1];
    local_70 = *param_3;
    uStack_98 = param_6[1];
    local_a0 = *param_6;
    *(undefined4 *)(param_1 + 1) = 2;
    *param_1 = &PTR_LAB_013f6590;
    local_60 = local_a0;
    uStack_58 = uStack_98;
    uStack_50 = local_90;
    uStack_48 = uStack_88;
    local_40 = uStack_80;
    uStack_38 = uStack_78;
    uStack_30 = local_70;
    uStack_28 = uStack_68;
    FUN_011ad3a4(param_1 + 2,&uStack_30,&local_40,&uStack_50,&local_60);
  }
  else {
    if (param_2 != 3) {
      param_1 = (undefined8 *)param_1[0x53];
      goto LAB_011ac7d0;
    }
    uStack_78 = param_4[1];
    uStack_80 = *param_4;
    uStack_88 = param_5[1];
    local_90 = *param_5;
    uStack_68 = param_3[1];
    local_70 = *param_3;
    uStack_98 = param_6[1];
    local_a0 = *param_6;
    *(undefined4 *)(param_1 + 1) = 3;
    *param_1 = &PTR_LAB_013f65c0;
    local_60 = local_a0;
    uStack_58 = uStack_98;
    uStack_50 = local_90;
    uStack_48 = uStack_88;
    local_40 = uStack_80;
    uStack_38 = uStack_78;
    uStack_30 = local_70;
    uStack_28 = uStack_68;
    FUN_011ad9f0(param_1 + 2,&uStack_30,&local_40,&uStack_50,&local_60);
  }
  param_1[0x53] = param_1;
LAB_011ac7d0:
  local_a8 = 0x1d;
  local_b0 = "Unsupported TLS PRF algorithm";
  FUN_0107f7f8(param_1 == (undefined8 *)0x0,&local_b0,
               "/builds/master/acrobits/ali/src/ali_protocol_tls_prf.cpp",0x7100000038);
  return;
}

