// rea decompile_all
// name: FUN_01203818
// address: 0x1203818
// body: available
// range: 0x1203818-0x12039d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01203818(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  puVar6 = *(undefined4 **)(param_3 + 0x30);
  iVar4 = *(int *)(param_3 + 0x38);
  param_1[1] = 0;
  puVar1 = &DAT_002bc31a;
  if (puVar6 != (undefined4 *)0x0) {
    puVar1 = puVar6;
  }
  iVar5 = iVar4 + -7;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (iVar4 < 7) {
    return;
  }
  uVar9 = 7;
  do {
    uVar7 = (long)(int)uVar9 - 1;
    bVar2 = "Relay Server Address"[(long)(int)uVar9 + 0x14];
    bVar3 = *(byte *)((long)puVar1 + (long)(int)uVar7 + (long)iVar5);
    uVar8 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar8 = (uint)bVar3;
    }
    uVar10 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar10 = (uint)bVar2;
    }
    if (uVar8 != uVar10) {
      if (iVar5 == 0) goto LAB_012038d8;
      iVar5 = iVar5 + -1;
      uVar7 = 7;
    }
    uVar9 = uVar7 & 0xffffffff;
  } while ((int)uVar7 != 0);
  if (iVar5 == iVar4) {
LAB_012038d8:
    iVar5 = iVar4 + -8;
    if (iVar4 < 8) {
      return;
    }
    uVar9 = 8;
    do {
      uVar7 = (long)(int)uVar9 - 1;
      bVar2 = "Pending Force Offer"[(long)(int)uVar9 + 0x13];
      bVar3 = *(byte *)((long)puVar1 + (long)(int)uVar7 + (long)iVar5);
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
      uVar10 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar10 = (uint)bVar2;
      }
      if (uVar8 != uVar10) {
        if (iVar5 == 0) {
          return;
        }
        iVar5 = iVar5 + -1;
        uVar7 = 8;
      }
      uVar9 = uVar7 & 0xffffffff;
    } while ((int)uVar7 != 0);
    if (iVar5 == iVar4) {
      return;
    }
  }
                    /* try { // try from 01203954 to 0120395f has its CatchHandler @ 012039d8 */
  iVar4 = FUN_01205418((long *)(param_3 + 0x290),param_2);
  if (iVar4 == *(int *)(param_3 + 0x298)) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
                    /* try { // try from 01203974 to 0120397f has its CatchHandler @ 012039d4 */
    FUN_01203768(auStack_40,&local_50);
    FUN_0121cd54(param_1,auStack_40,0,0x7fffffff);
    FUN_0121c4d4(auStack_40);
  }
  else {
                    /* try { // try from 012039b0 to 012039bf has its CatchHandler @ 012039d8 */
    FUN_0121cbc8(param_1,*(long *)(param_3 + 0x290) + (long)iVar4 * 0x20 + 0x10,0,0x7fffffff);
  }
  return;
}

