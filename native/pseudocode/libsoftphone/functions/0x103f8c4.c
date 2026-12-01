// rea decompile_all
// name: FUN_0103f8c4
// address: 0x103f8c4
// body: available
// range: 0x103f8c4-0x103fac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0103f8c4(long param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  
  iVar2 = FUN_0103fac4(param_1,2,0,0x18,0x3a,&uStack_3c,2,0,0x3b,0,&local_40);
  if (iVar2 != 2) {
    return 1;
  }
  pbVar5 = (byte *)(param_1 + 5);
  if (*pbVar5 == 0x3a) {
    iVar2 = FUN_0103fac4(param_1 + 6,2,0,0x3b,0,&local_44);
    if (iVar2 != 1) {
      return 1;
    }
    dVar7 = 0.0;
    pbVar5 = (byte *)(param_1 + 8);
    if (*pbVar5 == 0x2e) {
      pbVar6 = (byte *)(param_1 + 9);
      uVar4 = (ulong)*pbVar6;
      if (0xfffffffffffffff5 < uVar4 - 0x3a) {
        dVar7 = 0.0;
        dVar8 = 1.0;
        do {
          dVar8 = dVar8 * 10.0;
          dVar9 = (double)uVar4;
          pbVar6 = pbVar6 + 1;
          uVar4 = (ulong)*pbVar6;
          dVar7 = dVar9 + dVar7 * 10.0 + -48.0;
        } while (0xfffffffffffffff4 < uVar4 - 0x3a && uVar4 != 0x2f);
        dVar7 = dVar7 / dVar8;
        pbVar5 = pbVar6;
      }
    }
  }
  else {
    dVar7 = 0.0;
    local_44 = 0;
  }
  *(undefined2 *)(param_2 + 0x29) = 1;
  *(undefined4 *)(param_2 + 0x14) = uStack_3c;
  *(undefined4 *)(param_2 + 0x18) = local_40;
  *(double *)(param_2 + 0x20) = dVar7 + (double)(long)local_44;
  do {
    pbVar6 = pbVar5;
    pbVar5 = pbVar6 + 1;
  } while (((&DAT_002feeb6)[*pbVar6] & 1) != 0);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  bVar1 = *pbVar6;
  if (bVar1 == 0x2d) {
    iVar2 = -1;
LAB_0103fa1c:
    iVar3 = FUN_0103fac4(pbVar5,2,0,0xe,0x3a,&iStack_34,2,0,0x3b,0,&local_38);
    if (iVar3 != 2) {
      return 1;
    }
    iVar2 = (local_38 + iStack_34 * 0x3c) * iVar2;
    *(int *)(param_2 + 0x1c) = iVar2;
    pbVar5 = pbVar6 + 6;
  }
  else {
    if (bVar1 == 0x2b) {
      iVar2 = 1;
      goto LAB_0103fa1c;
    }
    iVar2 = 0;
    if ((bVar1 & 0xdf) != 0x5a) goto LAB_0103fa94;
  }
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (((&DAT_002feeb6)[bVar1] & 1) != 0);
LAB_0103fa94:
  if (bVar1 == 0) {
    *(bool *)(param_2 + 0x2b) = iVar2 != 0;
    return 0;
  }
  return 1;
}

