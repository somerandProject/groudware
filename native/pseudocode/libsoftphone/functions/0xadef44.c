// rea decompile_all
// name: FUN_00adef44
// address: 0xadef44
// body: available
// range: 0xadef44-0xadf293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adef44(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  undefined1 auVar5 [8];
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined **ppuVar11;
  byte *pbVar12;
  uint uVar13;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  long *local_b8;
  long *local_a8;
  undefined **local_a0;
  undefined1 local_98 [8];
  code *pcStack_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined8 local_38;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x408) + 0x130);
  if (*(char *)(lVar7 + 0x1bf0) == '\0') goto LAB_00adf0b0;
  (**(code **)(*(long *)(lVar7 + 0x1bb8) + 0x18))(&local_a0,lVar7 + 0x1bb8);
  uVar9 = local_98._0_4_;
  if (1 < (int)local_98._0_4_) {
    uVar9 = 2;
  }
  uVar10 = (ulong)uVar9;
  if (uVar9 == 0) {
LAB_00adf014:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_98._0_4_) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_98._0_4_ != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00adf028;
  }
  else {
    ppuVar11 = local_a0;
    pbVar12 = &DAT_00278081;
    do {
      uVar10 = uVar10 - 1;
      bVar3 = *(byte *)ppuVar11;
      bVar4 = *pbVar12;
      uVar9 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar9 = (uint)bVar3;
      }
      uVar13 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar13 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar13 <= uVar9) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar9 != uVar13) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') &&
            (ppuVar11 = (undefined **)((long)ppuVar11 + 1), pbVar12 = pbVar12 + 1, uVar10 != 0));
    if (*pcVar2 == '\0') goto LAB_00adf014;
LAB_00adf028:
    if ((local_98._0_4_ != 1) || (*(byte *)local_a0 != 0x31)) goto LAB_00adf0b0;
  }
  local_a0 = (undefined **)(local_98 + 4);
  pcStack_90 = (code *)((long)&local_88 + 4);
  uStack_80 = (long)&local_78 + 4;
  puStack_70 = (undefined1 *)((long)&uStack_68 + 4);
  local_98 = (undefined1  [8])0x0;
  local_88 = 0;
  local_78 = (undefined ***)0x0;
  uStack_68 = 0;
                    /* try { // try from 00adf080 to 00adf08b has its CatchHandler @ 00adf2e0 */
  FUN_00adecf8(param_1,&local_a0);
  FUN_0121c4d4(&puStack_70);
  FUN_0121c4d4(&uStack_80);
  FUN_0121c4d4(&pcStack_90);
  FUN_0121c4d4(&local_a0);
LAB_00adf0b0:
  if (*(char *)(*(long *)(*(long *)(param_1 + 0x408) + 0x130) + 0x2f00) != '\0') {
    FUN_00ad6cac(param_1);
    uStack_c0 = 0;
    local_b8 = (long *)0x0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    local_c1 = 0;
    uStack_d0 = 0;
                    /* try { // try from 00adf0dc to 00adf0eb has its CatchHandler @ 00adf2f8 */
    FUN_00adf30c(&local_a8,param_1,&local_e0);
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
    local_a8 = (long *)0xffffffffffffffff;
    if (local_b8 != (long *)0x0) {
                    /* try { // try from 00adf118 to 00adf11f has its CatchHandler @ 00adf2f4 */
      (**(code **)(*local_b8 + 0x18))(local_b8,&local_e0);
      local_b8 = (long *)0x0;
    }
  }
  lVar7 = *(long *)(param_1 + 0x408);
  lVar8 = *(long *)(lVar7 + 0x130);
  if ((*(char *)(lVar8 + 0x1658) != '\0') || (*(char *)(lVar8 + 0xe8) != '\0')) {
    FUN_00ad6cac(param_1);
    lVar7 = *(long *)(param_1 + 0x408);
    lVar8 = *(long *)(lVar7 + 0x130);
  }
  if (((*(char *)(lVar8 + 0x5ef0) != '\0') && (*(long *)(lVar7 + 0x8c0) != 0)) &&
     (*(int *)(*(long *)(lVar7 + 0x8c0) + 0x18) == 2)) {
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013d76c8;
    local_a0 = &PTR_LAB_013d76c8;
    local_78 = &local_a0;
    local_50 = FUN_00adedd0;
    uStack_48 = 0;
    uStack_80 = uStack_80 & 0xff00000000000000;
    pcStack_90 = FUN_00adedd0;
    local_88 = 0;
    local_38 = 0;
                    /* try { // try from 00adf1ac to 00adf1c3 has its CatchHandler @ 00adf2c4 */
    local_98 = (undefined1  [8])param_1;
    lStack_58 = param_1;
    FUN_00904750(&local_a0,0,0,param_1,0);
    if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 00adf1d4 to 00adf1db has its CatchHandler @ 00adf294 */
      (*(code *)(*local_78)[3])(local_78,&local_a0);
    }
    FUN_0109b820(&local_a0);
    auVar5 = local_98;
    ppuVar11 = local_a0;
    plVar6 = operator_new(0x20);
    *plVar6 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar6 + 1);
    plVar6[2] = (long)auVar5;
    plVar6[3] = param_1;
    *plVar6 = (long)&PTR_LAB_013d7ac8;
    plVar6[1] = (long)ppuVar11;
                    /* try { // try from 00adf21c to 00adf233 has its CatchHandler @ 00adf298 */
    local_e8 = plVar6;
    FUN_0130ac14(&local_e8,5000,1,param_1,0);
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
    local_e8 = (long *)0xffffffffffffffff;
  }
  uVar9 = *(uint *)(param_1 + 0x3f0);
  if (uVar9 != 0) {
    lVar7 = 0;
    do {
      FUN_00a30114(*(undefined8 *)(*(long *)(param_1 + 1000) + lVar7 + 0x10));
      lVar7 = lVar7 + 0x18;
    } while ((ulong)uVar9 * 0x18 != lVar7);
  }
  return;
}

