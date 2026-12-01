// rea decompile_all
// name: FUN_009f2f44
// address: 0x9f2f44
// body: available
// range: 0x9f2f44-0x9f30d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009f2f44(long param_1,ulong *param_2)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  ulong local_170;
  ulong uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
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
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  ulong local_50;
  ulong uStack_48;
  
  uStack_168 = param_2[1];
  local_170 = *param_2;
  local_60 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uVar5 = FUN_009fec38(&local_160,&local_170);
  plVar1 = (long *)(param_1 + 0x10);
  if ((uVar5 & 1) == 0) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar6 + 8);
    iVar9 = *(int *)(pcVar7 + -4);
  }
  else {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar7 = *(char **)(lVar6 + 8);
    local_50 = (ulong)&local_160 | 4;
    iVar3 = *(int *)(pcVar7 + -4);
    pcVar2 = "";
    if (pcVar7 != (char *)0x0) {
      pcVar2 = pcVar7;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_160);
    uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar4 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar4 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    pcVar8 = *(char **)(lVar6 + 8);
    iVar9 = *(int *)(pcVar8 + -4);
    pcVar7 = "";
    if (pcVar8 != (char *)0x0) {
      pcVar7 = pcVar8;
    }
    if (iVar3 == 1) {
      if (*pcVar2 == '0') {
        return false;
      }
      if (*pcVar2 == '1') {
        if ((iVar9 == 1) && (*pcVar7 == '0')) {
          return false;
        }
        return true;
      }
    }
  }
  if (iVar9 == 1) {
    return *pcVar7 == '1';
  }
  return false;
}

