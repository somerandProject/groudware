// rea decompile_all
// name: FUN_009f34c8
// address: 0x9f34c8
// body: available
// range: 0x9f34c8-0x9f3673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009f34c8(long param_1,ulong *param_2)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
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
  uVar7 = FUN_009fec38(&local_160,&local_170);
  plVar1 = (long *)(param_1 + 0x10);
  if ((uVar7 & 1) == 0) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar6 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    if (*(int *)(*(char **)(lVar8 + 8) + -4) == 1) {
      cVar5 = **(char **)(lVar8 + 8);
      goto LAB_009f3634;
    }
  }
  else {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar6 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    pcVar9 = *(char **)(lVar8 + 8);
    local_50 = (ulong)&local_160 | 4;
    iVar3 = *(int *)(pcVar9 + -4);
    pcVar2 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar2 = pcVar9;
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,(undefined4)local_160);
    uVar6 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
    if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    pcVar10 = *(char **)(lVar8 + 8);
    pcVar9 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar9 = pcVar10;
    }
    if (iVar3 == 1) {
      cVar4 = *pcVar2;
      if (cVar4 != '1') {
        cVar5 = cVar4;
        if (*(int *)(pcVar10 + -4) == 1) {
          cVar5 = *pcVar9;
          if (cVar5 == '1') {
            return true;
          }
          if (cVar4 == '0') {
            return false;
          }
        }
LAB_009f3634:
        return cVar5 != '0';
      }
    }
    else if ((*(int *)(pcVar10 + -4) == 1) && (cVar5 = *pcVar9, cVar5 != '1')) goto LAB_009f3634;
  }
  return true;
}

