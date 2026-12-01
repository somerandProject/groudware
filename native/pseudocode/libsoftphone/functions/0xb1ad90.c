// rea decompile_all
// name: FUN_00b1ad90
// address: 0xb1ad90
// body: available
// range: 0xb1ad90-0xb1b22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b1ad90(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  param_1[6] = (long)param_1 + 0x3c;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[8] = (long)param_1 + 0x4c;
  param_2 = param_2 + 0x20;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  local_80 = "UserDisplayName";
  puVar7 = param_1 + 4;
  *puVar7 = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  local_78 = 0xf;
                    /* try { // try from 00b1ae4c to 00b1ae83 has its CatchHandler @ 00b1b250 */
  lVar2 = FUN_008f6710(param_2,&local_80);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121cc9c(param_1 + 2,&local_70);
  local_88 = 8;
  local_90 = "UserName";
                    /* try { // try from 00b1ae98 to 00b1aec7 has its CatchHandler @ 00b1b24c */
  lVar2 = FUN_008f6710(param_2,&local_90);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121cc9c(param_1,&local_70);
  local_a8 = 9;
  local_b0 = "Timestamp";
                    /* try { // try from 00b1aedc to 00b1af0b has its CatchHandler @ 00b1b248 */
  lVar2 = FUN_008f6710(param_2,&local_b0);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121c414(auStack_a0,&local_70);
  FUN_0121cd54(param_1 + 6,auStack_a0,0,0x7fffffff);
  FUN_0121c4d4(auStack_a0);
  local_b8 = 6;
  local_c0 = "Serial";
                    /* try { // try from 00b1af3c to 00b1af6b has its CatchHandler @ 00b1b244 */
  lVar2 = FUN_008f6710(param_2,&local_c0);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121c414(auStack_a0,&local_70);
  FUN_0121cd54(param_1 + 8,auStack_a0,0,0x7fffffff);
  FUN_0121c4d4(auStack_a0);
  local_c8 = 6;
  local_d0 = "Domain";
                    /* try { // try from 00b1af9c to 00b1afcb has its CatchHandler @ 00b1b240 */
  lVar2 = FUN_008f6710(param_2,&local_d0);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121cc9c(puVar7,&local_70);
  local_d8 = 10;
  local_e0 = "DomainPort";
                    /* try { // try from 00b1afe0 to 00b1afeb has its CatchHandler @ 00b1b230 */
  lVar2 = FUN_008f6710(param_2,&local_e0);
  if (*(int *)(*(long *)(lVar2 + 8) + -4) != 0) {
                    /* try { // try from 00b1affc to 00b1b02f has its CatchHandler @ 00b1b234 */
    FUN_0121d138(puVar7,0x3a,1);
    puVar3 = *(undefined4 **)(lVar2 + 8);
    local_f0 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_f0 = puVar3;
    }
    local_e8 = puVar3[-1];
    FUN_0121d03c(puVar7,&local_f0);
  }
  *(undefined4 *)(param_1 + 10) = 0;
  local_f8 = 0xc;
  local_100 = "MissedReason";
                    /* try { // try from 00b1b048 to 00b1b053 has its CatchHandler @ 00b1b22c */
  lVar2 = FUN_008f6710(param_2,&local_100);
  puVar9 = *(ulong **)(lVar2 + 8);
  if (*(int *)((long)puVar9 + -4) == 0) {
    *(undefined4 *)(param_1 + 10) = 1;
    goto LAB_00b1b184;
  }
  puVar8 = puVar9 + -1;
  FUN_013a0a00(1,puVar8);
  iVar1 = *(int *)((long)puVar9 + -4);
  if (iVar1 == 0xd) {
    uVar4 = 0x52656a6563746564;
    uVar6 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
    if (uVar6 == 0x52656a6563746564) {
      uVar4 = 0x7465644279446e64;
      uVar6 = (*(ulong *)((long)puVar9 + 5) & 0xff00ff00ff00ff00) >> 8 |
              (*(ulong *)((long)puVar9 + 5) & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      if (uVar6 != 0x7465644279446e64) goto LAB_00b1b14c;
      iVar1 = 0;
    }
    else {
LAB_00b1b14c:
      iVar1 = 1;
      if (uVar6 < uVar4) {
        iVar1 = -1;
      }
    }
    uVar5 = 4;
LAB_00b1b15c:
    if (iVar1 != 0) {
      uVar5 = 1;
    }
    *(undefined4 *)(param_1 + 10) = uVar5;
  }
  else {
    if (iVar1 == 0x11) {
      uVar4 = 0x416e737765726564;
      uVar6 = (*puVar9 & 0xff00ff00ff00ff00) >> 8 | (*puVar9 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
      if (uVar6 == 0x416e737765726564) {
        uVar4 = 0x456c736577686572;
        uVar6 = (puVar9[1] & 0xff00ff00ff00ff00) >> 8 | (puVar9[1] & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar6 = uVar6 >> 0x20 | uVar6 << 0x20;
        if (uVar6 != 0x456c736577686572) goto LAB_00b1b138;
        uVar5 = 3;
        iVar1 = (byte)puVar9[2] - 0x65;
      }
      else {
LAB_00b1b138:
        iVar1 = 1;
        if (uVar6 < uVar4) {
          iVar1 = -1;
        }
        uVar5 = 3;
      }
      goto LAB_00b1b15c;
    }
    *(undefined4 *)(param_1 + 10) = 1;
    if (iVar1 == 0) goto LAB_00b1b184;
  }
  iVar1 = FUN_013a0a00(0xffffffff,puVar8);
  if (iVar1 == 1) {
    operator_delete__(puVar8);
  }
LAB_00b1b184:
  local_108 = 6;
  local_110 = "CallId";
                    /* try { // try from 00b1b198 to 00b1b1c7 has its CatchHandler @ 00b1b23c */
  lVar2 = FUN_008f6710(param_2,&local_110);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121cc9c(param_1 + 0xb,&local_70);
  local_118 = 5;
  local_120 = "Media";
                    /* try { // try from 00b1b1dc to 00b1b20b has its CatchHandler @ 00b1b238 */
  lVar2 = FUN_008f6710(param_2,&local_120);
  puVar3 = *(undefined4 **)(lVar2 + 8);
  local_70 = &DAT_002bc31a;
  if (puVar3 != (undefined4 *)0x0) {
    local_70 = puVar3;
  }
  local_68 = puVar3[-1];
  FUN_0121cc9c(param_1 + 0xd,&local_70);
  return;
}

