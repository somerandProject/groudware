// rea decompile_all
// name: FUN_00909d58
// address: 0x909d58
// body: available
// range: 0x909d58-0x909f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00909d58(long param_1,ulong *param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  long *plVar15;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  uint local_44;
  
  uVar4 = *(uint *)(param_1 + 0x70);
  uVar13 = *param_2;
  uVar11 = 0;
  if (0 < (int)uVar4) {
    uVar14 = uVar4;
    do {
      uVar5 = uVar14 >> 1;
      uVar1 = uVar14 + ~uVar5;
      uVar12 = *(ulong *)(*(long *)(*(long *)(param_1 + 0x68) + (long)(int)(uVar5 + uVar11) * 8) + 8
                         );
      pcVar2 = &DAT_002cdcd4;
      if (uVar13 <= uVar12) {
        pcVar2 = "\x01";
      }
      pcVar3 = "";
      if (uVar12 != uVar13) {
        pcVar3 = pcVar2;
      }
      uVar14 = uVar5;
      if (*pcVar3 < '\0') {
        uVar11 = uVar5 + uVar11 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar11 != uVar4) {
    plVar15 = *(long **)(*(long *)(param_1 + 0x68) + (long)(int)uVar11 * 8);
    pcVar2 = &DAT_002cdcd4;
    if (uVar13 <= (ulong)plVar15[1]) {
      pcVar2 = "\x01";
    }
    pcVar3 = "";
    if (plVar15[1] != uVar13) {
      pcVar3 = pcVar2;
    }
    if (*pcVar3 == '\0') {
      uVar10 = (**(code **)(*DAT_014693a0 + 0x3a0))();
      bVar6 = (**(code **)(*plVar15 + 0xb8))(plVar15,uVar10);
      local_68 = (undefined4)plVar15[0x12];
      local_70 = &DAT_002bc31a;
      if ((undefined4 *)plVar15[0x11] != (undefined4 *)0x0) {
        local_70 = (undefined4 *)plVar15[0x11];
      }
      bVar7 = FUN_00adc450(DAT_014693a0[0xfc],&local_70,uVar10);
      local_78 = (undefined4)plVar15[0x12];
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)plVar15[0x11] != (undefined4 *)0x0) {
        local_80 = (undefined4 *)plVar15[0x11];
      }
      bVar8 = FUN_00adc5fc(DAT_014693a0[0xfc],&local_80,uVar10);
      bVar9 = (**(code **)(*plVar15 + 0x1d8))(plVar15,uVar10);
      uVar11 = 0x10000;
      if ((param_3 != 1 & (param_3 == 2 | bVar6 & bVar8) & bVar9) == 0) {
        uVar11 = 0;
      }
      local_44 = 0x101;
      if (param_3 != 2 && (bVar6 & bVar7 & 1) == 0) {
        local_44 = 1;
      }
      local_44 = local_44 | uVar11;
      uVar11 = FUN_00909b2c(DAT_014693a0 + 0x6b,param_2,&local_44);
      goto LAB_00909f24;
    }
  }
  uVar11 = 0;
LAB_00909f24:
  return uVar11 & 1;
}

