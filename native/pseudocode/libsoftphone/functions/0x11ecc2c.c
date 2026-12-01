// rea decompile_all
// name: FUN_011ecc2c
// address: 0x11ecc2c
// body: available
// range: 0x11ecc2c-0x11ecdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ecc2c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined7 **ppuVar1;
  undefined8 *puVar2;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined7 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined7 *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined7 *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined7 *local_80;
  undefined4 local_78;
  undefined7 local_70;
  undefined1 uStack_69;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined7 *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined7 *local_20;
  undefined4 local_18;
  
  puVar2 = &local_f0;
  switch(param_4) {
  case 2:
    ppuVar1 = &local_20;
    puVar2 = &local_30;
    uStack_60 = 0x1004;
    local_20 = &local_70;
    local_18 = 0x12;
    uStack_68 = 0x505020df78648;
    uStack_61 = 0;
    local_70 = 0x2a08060c302030;
    uStack_69 = 0x86;
    uStack_28 = param_2[1];
    local_30 = *param_2;
    break;
  default:
    *param_1 = 0;
    param_1[1] = 0;
    return;
  case 4:
    local_40 = &local_70;
    uStack_48 = param_2[1];
    local_50 = *param_2;
    ppuVar1 = &local_40;
    puVar2 = &local_50;
    local_38 = 0xf;
    local_70 = 0x2b050609302130;
    uStack_69 = 0xe;
    uStack_68 = 0x140400051a0203;
    break;
  case 5:
    ppuVar1 = &local_80;
    puVar2 = &local_90;
    local_80 = &local_70;
    uStack_60 = 0x400;
    uStack_5e = 0x1c;
    local_78 = 0x13;
    uStack_68 = 0x4020403650148;
    uStack_61 = 5;
    local_70 = 0x6009060d302d30;
    uStack_69 = 0x86;
    uStack_88 = param_2[1];
    local_90 = *param_2;
    break;
  case 6:
    ppuVar1 = &local_a0;
    puVar2 = &local_b0;
    local_a0 = &local_70;
    uStack_60 = 0x400;
    uStack_5e = 0x20;
    local_98 = 0x13;
    uStack_68 = 0x1020403650148;
    uStack_61 = 5;
    local_70 = 0x6009060d303130;
    uStack_69 = 0x86;
    uStack_a8 = param_2[1];
    local_b0 = *param_2;
    break;
  case 7:
    ppuVar1 = &local_c0;
    puVar2 = &local_d0;
    local_c0 = &local_70;
    uStack_60 = 0x400;
    uStack_5e = 0x30;
    local_b8 = 0x13;
    uStack_68 = 0x2020403650148;
    uStack_61 = 5;
    local_70 = 0x6009060d304130;
    uStack_69 = 0x86;
    uStack_c8 = param_2[1];
    local_d0 = *param_2;
    break;
  case 8:
    ppuVar1 = &local_e0;
    local_e0 = &local_70;
    uStack_60 = 0x400;
    uStack_5e = 0x40;
    local_d8 = 0x13;
    uStack_68 = 0x3020403650148;
    uStack_61 = 5;
    local_70 = 0x6009060d305130;
    uStack_69 = 0x86;
    uStack_e8 = param_2[1];
    local_f0 = *param_2;
  }
  FUN_011eca4c(param_3,ppuVar1,puVar2);
  return;
}

