// rea decompile_all
// name: FUN_01210d58
// address: 0x1210d58
// body: available
// range: 0x1210d58-0x1210fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01210d58(long param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_80 [16];
  int *local_70;
  int local_68;
  long local_60;
  int local_58;
  undefined4 *local_50;
  undefined8 local_48;
  int *local_40;
  int local_38;
  
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = 0;
  lVar6 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar6 + 0x2d8) + (long)*(int *)(lVar6 + 0x2e0) * 0x10 + -0x10,&local_50);
  lVar6 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar7 = (long)*(int *)(lVar6 + 0x2e0) + -1;
  *(int *)(lVar6 + 0x2e0) = (int)lVar7;
  FUN_0121c4d4(*(long *)(lVar6 + 0x2d8) + lVar7 * 0x10);
  puVar3 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    puVar3 = local_50;
  }
  uVar5 = (int)local_48 - 5;
  if (uVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      uVar9 = (uint)*(byte *)((long)puVar3 + uVar8 + 5);
      if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_01210e24;
      uVar8 = uVar8 + 1;
    } while (uVar5 != uVar8);
    uVar8 = (ulong)uVar5;
  }
LAB_01210e24:
  lVar6 = (long)puVar3 + (long)(int)uVar8 + 5;
  uVar5 = uVar5 - (int)uVar8;
  if (uVar5 != 0) {
    uVar8 = 0;
    do {
      if (*(char *)(lVar6 + uVar8) == ' ') goto LAB_01210e54;
      uVar8 = uVar8 + 1;
    } while (uVar5 != uVar8);
    goto LAB_01210fcc;
  }
  uVar8 = 0;
LAB_01210e54:
  iVar10 = (int)uVar8;
  if ((int)uVar5 <= iVar10) goto LAB_01210fcc;
                    /* try { // try from 01210e78 to 01210e7f has its CatchHandler @ 01211004 */
  local_60 = lVar6;
  local_58 = iVar10;
  lVar7 = FUN_012118a0(*(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 +
                                -8) + 0x2b8,&local_60);
  iVar4 = uVar5 - (iVar10 + 1);
  piVar1 = (int *)(lVar6 + (iVar10 + 1));
  if (iVar4 < 6) {
    if (iVar4 == 5) goto LAB_01210ec8;
  }
  else {
    if (*piVar1 == 0x6d616e63 && (short)piVar1[1] == 0x3a65) {
      uVar5 = iVar4 - 6;
      if (uVar5 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        do {
          uVar9 = (uint)*(byte *)((long)piVar1 + uVar8 + 6);
          if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4))
          goto LAB_01210fb0;
          uVar8 = uVar8 + 1;
        } while (uVar5 != uVar8);
        uVar8 = (ulong)uVar5;
      }
LAB_01210fb0:
      local_40 = (int *)((long)piVar1 + (long)(int)uVar8 + 6);
      local_38 = uVar5 - (int)uVar8;
                    /* try { // try from 01210fc0 to 01210fcb has its CatchHandler @ 01210fe8 */
      FUN_0121cc9c(lVar7,&local_40);
      goto LAB_01210fcc;
    }
LAB_01210ec8:
    if (*piVar1 == 0x6469736d && (char)piVar1[1] == ':') {
                    /* try { // try from 01210f68 to 01210f6f has its CatchHandler @ 01210fec */
      local_70 = piVar1;
      local_68 = iVar4;
      FUN_012104e0(lVar7,lVar7 + 0x10,&local_70);
      goto LAB_01210fcc;
    }
  }
                    /* try { // try from 01210ef4 to 01210eff has its CatchHandler @ 01211000 */
  local_40 = piVar1;
  local_38 = iVar4;
  FUN_0121c414(auStack_80,&local_40);
  iVar10 = *(int *)(lVar7 + 0x28);
  if (iVar10 == *(int *)(lVar7 + 0x2c)) {
                    /* try { // try from 01210f14 to 01210f1f has its CatchHandler @ 01210ff0 */
    FUN_006a80f4(lVar7 + 0x20,(long)iVar10,0,auStack_80);
  }
  else {
    puVar2 = (undefined8 *)(*(long *)(lVar7 + 0x20) + (long)iVar10 * 0x10);
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 0xc) = 0;
    *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
    FUN_0121c688(puVar2,auStack_80);
    *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + 1;
  }
  FUN_0121c4d4(auStack_80);
LAB_01210fcc:
  FUN_0121c4d4(&local_50);
  return;
}

