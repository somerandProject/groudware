// rea decompile_all
// name: FUN_0108a778
// address: 0x108a778
// body: available
// range: 0x108a778-0x108a8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108a778(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 *local_50;
  undefined4 local_48;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar6 = *(uint *)(param_2 + 2);
  uVar4 = uVar6 >> 3 & 0x3f;
  uStack_24 = *(undefined4 *)((long)param_2 + 0x14);
  iVar3 = 0x38;
  if (0x37 < uVar4) {
    iVar3 = 0x78;
  }
  uVar4 = iVar3 - uVar4;
  uVar5 = (ulong)uVar4;
  local_28 = uVar6;
  if (uVar4 != 0) {
    puVar8 = &DAT_003153a8;
    uVar4 = uVar6;
    while( true ) {
      uVar5 = uVar5 - 1;
      uVar2 = *puVar8;
      *(uint *)(param_2 + 2) = uVar4 + 8;
      if (0xfffffff7 < uVar4) {
        *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
      }
      uVar4 = uVar4 >> 3 & 0x3f;
      *(undefined1 *)((long)param_2 + (ulong)uVar4 + 0x18) = uVar2;
      if (uVar4 == 0x3f) {
        FUN_0108a148(param_2);
      }
      if (uVar5 == 0) break;
      uVar4 = *(uint *)(param_2 + 2);
      puVar8 = puVar8 + 1;
    }
  }
  lVar7 = 1;
  while( true ) {
    uVar4 = *(uint *)(param_2 + 2);
    *(uint *)(param_2 + 2) = uVar4 + 8;
    if (0xfffffff7 < uVar4) {
      *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    }
    uVar5 = (ulong)(uVar4 >> 3) & 0x3f;
    *(char *)((long)param_2 + uVar5 + 0x18) = (char)uVar6;
    if ((int)uVar5 == 0x3f) {
      FUN_0108a148(param_2);
    }
    if (lVar7 == 8) break;
    uVar6 = (uint)*(byte *)((long)&local_28 + lVar7);
    lVar7 = lVar7 + 1;
  }
  uVar1 = *(undefined4 *)((long)param_2 + 0xc);
  *param_1 = 0;
  param_1[1] = 0;
  local_48 = 0x10;
  local_50 = param_1;
  FUN_0104a6d8(&local_50,0xc,uVar1,4);
  FUN_0104a6d8(&local_50,8,*(undefined4 *)(param_2 + 1),4);
  FUN_0104a6d8(&local_50,4,*(undefined4 *)((long)param_2 + 4),4);
  FUN_0104a6d8(&local_50,0,*(undefined4 *)param_2,4);
  param_2[2] = 0;
  param_2[1] = 0x1032547698badcfe;
  *param_2 = 0xefcdab8967452301;
  return;
}

