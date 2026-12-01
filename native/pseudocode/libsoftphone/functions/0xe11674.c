// rea decompile_all
// name: FUN_00e11674
// address: 0xe11674
// body: available
// range: 0xe11674-0xe11853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e11674(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined *puVar10;
  int iVar11;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  uVar5 = *(uint *)(param_2 + 0x914);
  iVar1 = (*(int *)(param_2 + 0x910) - uVar5) + 0x80;
  iVar11 = (int)uVar5 % 0x80;
  iVar2 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar2 = iVar1;
  }
  uVar8 = uVar5;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar5 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar5 = uVar5 - 1;
    if (-1 < (int)uVar8) {
      uVar5 = uVar8;
    }
    iVar11 = uVar8 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar11 * 8 + 0x918) = "sipScheme";
  *(uint *)(param_2 + 0x914) = uVar8 + 1;
  local_28 = 5;
  local_30 = "Route";
  uVar5 = FUN_0122bc3c((long *)(param_2 + 0x330),&local_30,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar6 = *(long *)(*(long *)(param_2 + 0x330) + (ulong)uVar5 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_30 = "Uri";
  local_28 = 3;
  uVar5 = FUN_0122bc3c((long *)(lVar6 + 0x10),&local_30,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + (ulong)uVar5 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_40 = "transport";
  local_38 = 9;
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_40);
  pbVar9 = *(byte **)(lVar6 + 8);
  pbVar3 = (byte *)&DAT_002bc31a;
  if (pbVar9 != (byte *)0x0) {
    pbVar3 = pbVar9;
  }
  if (*(int *)(pbVar9 + -4) == 3) {
    bVar4 = pbVar3[2];
    uVar5 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar5 = (uint)bVar4;
    }
    if (uVar5 == 0x73) {
      bVar4 = pbVar3[1];
      uVar5 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar5 = (uint)bVar4;
      }
      uVar7 = 3;
      puVar10 = &DAT_002b9d9f;
      if (uVar5 == 0x6c) {
        bVar4 = *pbVar3;
        uVar5 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar5 = (uint)bVar4;
        }
        puVar10 = &DAT_0027ed85;
        if (uVar5 != 0x74) {
          puVar10 = &DAT_002b9d9f;
        }
        uVar7 = 3;
        if (uVar5 == 0x74) {
          uVar7 = 4;
        }
      }
      goto LAB_00e1183c;
    }
  }
  uVar7 = 3;
  puVar10 = &DAT_002b9d9f;
LAB_00e1183c:
  *param_1 = puVar10;
  *(undefined4 *)(param_1 + 1) = uVar7;
  return;
}

