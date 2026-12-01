// rea decompile_all
// name: FUN_00eae7d0
// address: 0xeae7d0
// body: available
// range: 0xeae7d0-0xeae9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00eae7d0(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  void *pvVar13;
  long local_58;
  undefined1 auStack_50 [16];
  byte *local_40;
  uint local_38;
  
  iVar6 = FUN_00eae6b8();
  if (iVar6 == (int)param_1[1]) {
    pbVar10 = (byte *)*param_2;
    local_38 = *(uint *)(param_2 + 1);
  }
  else {
    local_38 = *(uint *)(param_2 + 1);
    pbVar11 = *(byte **)(*param_1 + (long)iVar6 * 0x18);
    pbVar10 = (byte *)*param_2;
    uVar3 = *(uint *)(pbVar11 + -4);
    pbVar12 = (byte *)&DAT_002bc31a;
    if (pbVar11 != (byte *)0x0) {
      pbVar12 = pbVar11;
    }
    pbVar11 = (byte *)&DAT_002bc31a;
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
    }
    uVar8 = local_38;
    if ((int)uVar3 <= (int)local_38) {
      uVar8 = uVar3;
    }
    uVar7 = (ulong)uVar8;
    if (uVar8 != 0) {
      do {
        uVar7 = uVar7 - 1;
        bVar4 = *pbVar12;
        bVar5 = *pbVar11;
        uVar8 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar8 = (uint)bVar4;
        }
        uVar9 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar9 = (uint)bVar5;
        }
        pcVar1 = &DAT_002cdcd4;
        if (uVar9 <= uVar8) {
          pcVar1 = "\x01";
        }
        pcVar2 = "";
        if (uVar8 != uVar9) {
          pcVar2 = pcVar1;
        }
      } while ((*pcVar2 == '\0') && (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar7 != 0));
      if (*pcVar2 != '\0') goto LAB_00eae8cc;
    }
    pcVar1 = &DAT_002cdcd4;
    if ((int)local_38 <= (int)uVar3) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (uVar3 != local_38) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') {
      FUN_0121cbc8(*param_1 + (long)iVar6 * 0x18 + 8,param_3,0,0x7fffffff);
      return param_1;
    }
  }
LAB_00eae8cc:
  local_40 = (byte *)&DAT_002bc31a;
  if (pbVar10 != (byte *)0x0) {
    local_40 = pbVar10;
  }
  local_58 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00eae8f0 to 00eae903 has its CatchHandler @ 00eae9c0 */
  FUN_0121c350(auStack_50,param_3,0,0x7fffffff);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00eae910 to 00eae93b has its CatchHandler @ 00eae9ac */
    FUN_00cd2e14(param_1,iVar6,0,&local_58);
  }
  else {
    FUN_00cd3144(param_1,iVar6,0,&local_58);
  }
  FUN_0121c4d4(auStack_50);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar13 = (void *)(local_58 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar6 == 1) {
      operator_delete__(pvVar13);
    }
  }
  return param_1;
}

