// rea decompile_all
// name: FUN_01104d10
// address: 0x1104d10
// body: available
// range: 0x1104d10-0x1104eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01104d10(long *param_1,undefined8 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  void *pvVar16;
  long local_50;
  undefined4 local_48;
  byte *local_40;
  uint local_38;
  
  uVar6 = FUN_01106e48();
  uVar15 = (ulong)uVar6;
  if (uVar6 == *(uint *)(param_1 + 1)) {
    pbVar12 = (byte *)*param_2;
    local_38 = *(uint *)(param_2 + 1);
  }
  else {
    lVar11 = *param_1;
    local_38 = *(uint *)(param_2 + 1);
    pbVar13 = *(byte **)(lVar11 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4));
    pbVar12 = (byte *)*param_2;
    uVar3 = *(uint *)(pbVar13 + -4);
    pbVar14 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar14 = pbVar13;
    }
    pbVar13 = (byte *)&DAT_002bc31a;
    if (pbVar12 != (byte *)0x0) {
      pbVar13 = pbVar12;
    }
    uVar9 = local_38;
    if ((int)uVar3 <= (int)local_38) {
      uVar9 = uVar3;
    }
    uVar8 = (ulong)uVar9;
    if (uVar9 != 0) {
      do {
        uVar8 = uVar8 - 1;
        bVar4 = *pbVar14;
        bVar5 = *pbVar13;
        uVar9 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar9 = (uint)bVar4;
        }
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar10 <= uVar9) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar9 != uVar10) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar14 = pbVar14 + 1, pbVar13 = pbVar13 + 1, uVar8 != 0));
      if (*pcVar2 != '\0') goto LAB_01104e04;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)local_38 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != local_38) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_01104e8c;
  }
LAB_01104e04:
  local_40 = (byte *)&DAT_002bc31a;
  if (pbVar12 != (byte *)0x0) {
    local_40 = pbVar12;
  }
  local_50 = FUN_0121b4a8(&local_40);
  local_48 = 0;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01104e30 to 01104e5b has its CatchHandler @ 01104eac */
    FUN_01106f5c(param_1,uVar15,0,&local_50);
  }
  else {
    FUN_011071e4(param_1,uVar15,0,&local_50);
  }
  if (*(int *)(local_50 + -4) != 0) {
    pvVar16 = (void *)(local_50 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar16);
    if (iVar7 == 1) {
      operator_delete__(pvVar16);
    }
  }
  lVar11 = *param_1;
LAB_01104e8c:
  return lVar11 + (long)(int)uVar6 * 0x10 + 8;
}

