// rea decompile_all
// name: FUN_00e04498
// address: 0xe04498
// body: available
// range: 0xe04498-0xe04883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e04498(long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [48];
  undefined8 local_50;
  undefined4 local_48;
  
  uVar4 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x498) = "updateMyServiceStatus";
  lVar5 = *(long *)(param_1 + 0x470);
  *(uint *)(param_1 + 0x494) = uVar6 + 1;
  if (lVar5 == 0) {
    return;
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar7 + 0x914) = uVar6 + 1;
  uVar4 = FUN_00cd8ff4(lVar5,lVar7 + 0x28);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 2) {
    if (*(int *)(param_1 + 0x24) != 2) {
      bVar3 = true;
      if (uVar4 == 1) {
        return;
      }
      goto LAB_00e04618;
    }
    if (iVar1 != 1) {
      bVar3 = iVar1 != 3;
      if (uVar4 == bVar3) {
        return;
      }
      goto LAB_00e04618;
    }
  }
  bVar3 = false;
  if (uVar4 == 0) {
    return;
  }
LAB_00e04618:
  FUN_0122c3b8(auStack_80);
  lVar5 = *(long *)(param_1 + 8);
  uVar4 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
                    /* try { // try from 00e046a0 to 00e046a7 has its CatchHandler @ 00e048a8 */
  FUN_00e3516c(&local_f0,lVar5 + 0x28);
                    /* try { // try from 00e046ac to 00e046d7 has its CatchHandler @ 00e048b0 */
  FUN_00e11674(&local_110,*(undefined8 *)(param_1 + 8));
  local_48 = local_108;
  local_50 = local_110;
  local_110 = 0;
  local_108 = 0;
  FUN_0121c414(auStack_100,&local_50);
                    /* try { // try from 00e046d8 to 00e046eb has its CatchHandler @ 00e04898 */
  FUN_00e35318(&local_f0,auStack_80,auStack_100);
  FUN_0121c4d4(auStack_100);
  FUN_008bf8bc(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_008bf8bc(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(&local_f0);
  lVar5 = *(long *)(param_1 + 8);
  uVar9 = *(undefined8 *)(param_1 + 0x470);
  uVar4 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar5 + 0x914) = uVar6 + 1;
  lVar7 = *(long *)(param_1 + 8);
  uVar4 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar8 = uVar6 - (uVar4 & 0xffffff80);
  }
  local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
  *(char **)(lVar7 + (long)iVar8 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar7 + 0x914) = uVar6 + 1;
  uStack_e8 = 0;
                    /* try { // try from 00e0483c to 00e04847 has its CatchHandler @ 00e04888 */
  FUN_0110a480(&local_f0,auStack_80,lVar7 + 0x90);
                    /* try { // try from 00e04850 to 00e0485b has its CatchHandler @ 00e04884 */
  FUN_00cd9054(uVar9,lVar5 + 0x28,bVar3,&local_f0);
  FUN_0121c4d4(&local_f0);
  FUN_0122c6f4(auStack_80);
  return;
}

