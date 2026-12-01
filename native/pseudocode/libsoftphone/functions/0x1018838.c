// rea decompile_all
// name: FUN_01018838
// address: 0x1018838
// body: available
// range: 0x1018838-0x10189eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_01018838(undefined8 param_1,int param_2,long *param_3,int param_4)

{
  undefined1 *__dest;
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  undefined4 local_24;
  
  local_24 = 0;
  if ((param_3 == (long *)0x0) ||
     (((param_2 == 0x84 && (*param_3 != 0)) &&
      (iVar3 = FUN_00ff06d4(*param_3,&local_24), iVar3 != 0)))) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)param_3[1] + 1;
  }
  puVar4 = (undefined1 *)FUN_00fb9b4c(param_1,(long)iVar3 + 0x48);
  if (puVar4 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar4 = (char)param_2;
  *(undefined2 *)(puVar4 + 0x32) = 0xffff;
  if (param_3 == (long *)0x0) goto LAB_010189cc;
  if (iVar3 == 0) {
    *(uint *)(puVar4 + 4) = *(uint *)(puVar4 + 4) | 0x400;
    *(undefined4 *)(puVar4 + 8) = local_24;
    goto LAB_010189cc;
  }
  __dest = puVar4 + 0x48;
  *(undefined1 **)(puVar4 + 8) = __dest;
  if (*(uint *)(param_3 + 1) == 0) {
    *__dest = 0;
  }
  else {
    memcpy(__dest,(void *)*param_3,(ulong)*(uint *)(param_3 + 1));
    *(undefined1 *)(*(long *)(puVar4 + 8) + (ulong)*(uint *)(param_3 + 1)) = 0;
  }
  if ((param_4 == 0) || (iVar3 < 3)) goto LAB_010189cc;
  bVar1 = *(byte *)*param_3;
  uVar2 = bVar1 - 0x22;
  if ((0x3e < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x4200000000000021U) == 0))
  goto LAB_010189cc;
  pbVar5 = *(byte **)(puVar4 + 8);
  if (pbVar5 != (byte *)0x0) {
    bVar6 = *pbVar5;
    if (bVar6 < 0x5b) {
      if ((bVar6 != 0x22) && (bVar6 != 0x27)) goto LAB_010189b8;
    }
    else if (bVar6 != 0x60) {
      if (bVar6 != 0x5b) goto LAB_010189b8;
      bVar6 = 0x5d;
    }
    uVar7 = 0;
    uVar8 = 1;
    while( true ) {
      bVar9 = pbVar5[(int)uVar8];
      if ((pbVar5[(int)uVar8] == bVar6) &&
         (uVar8 = (long)(int)uVar8 + 1, bVar9 = bVar6, pbVar5[uVar8] != bVar6)) break;
      pbVar5[uVar7] = bVar9;
      uVar7 = uVar7 + 1;
      uVar8 = (ulong)((int)uVar8 + 1);
    }
    pbVar5[uVar7 & 0xffffffff] = 0;
  }
LAB_010189b8:
  if (bVar1 == 0x22) {
    *(uint *)(puVar4 + 4) = *(uint *)(puVar4 + 4) | 0x40;
  }
LAB_010189cc:
  *(undefined4 *)(puVar4 + 0x28) = 1;
  return puVar4;
}

