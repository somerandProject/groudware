// rea decompile_all
// name: FUN_00df0bf8
// address: 0xdf0bf8
// body: available
// range: 0xdf0bf8-0xdf10c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df0bf8(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined1 *local_e8;
  undefined8 uStack_e0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar10 = *(uint *)(param_1 + 0x20c);
  iVar7 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar7 - uVar10) + 0x80;
  iVar8 = (int)uVar10 % 0x80;
  iVar9 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar9 = iVar1;
  }
  uVar5 = uVar10;
  if (iVar9 == 0) {
    iVar7 = iVar7 + 1;
    *(int *)(param_1 + 0x208) = iVar7;
    if (iVar7 == 0x80) {
      uVar5 = uVar10 - 0x80;
      iVar7 = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar5) {
        uVar10 = uVar5;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar8 = uVar5 - (uVar10 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "setState";
  uVar10 = uVar5 + 1;
  iVar1 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20c) = uVar10;
  if (iVar1 != param_2) {
    iVar11 = (int)uVar10 % 0x80;
    iVar9 = (iVar7 - uVar10) + 0x80;
    iVar8 = 0x80 - iVar11;
    if (iVar9 <= 0x80 - iVar11) {
      iVar8 = iVar9;
    }
    if ((iVar8 == 0) && (*(int *)(param_1 + 0x208) = iVar7 + 1, iVar7 + 1 == 0x80)) {
      uVar10 = uVar5 - 0x7f;
      *(undefined4 *)(param_1 + 0x208) = 0;
      if (-1 < (int)uVar10) {
        uVar5 = uVar10;
      }
      iVar11 = uVar10 - (uVar5 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar11 * 8 + 0x210) = "leavingState";
    *(uint *)(param_1 + 0x20c) = uVar10 + 1;
    local_c0 = param_3;
    uStack_b8 = param_4;
    if (iVar1 == 3) {
      local_f0 = *(undefined4 *)(param_1 + 0xf0);
      local_e8 = (undefined1 *)((long)&uStack_e0 + 4);
      uStack_e0 = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      FUN_0121c688(&local_e8,param_1 + 0xf8);
      FUN_0121c4d4(&local_e8);
    }
    FUN_00dee1c4(&local_f0,param_1 + 0x14);
    uVar10 = *(uint *)(param_1 + 0x20c);
    iVar1 = (*(int *)(param_1 + 0x208) - uVar10) + 0x80;
    iVar9 = (int)uVar10 % 0x80;
    iVar7 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar7 = iVar1;
    }
    uVar5 = uVar10;
    if ((iVar7 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
      uVar5 = uVar10 - 0x80;
      *(undefined4 *)(param_1 + 0x208) = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar5) {
        uVar10 = uVar5;
      }
      iVar9 = uVar5 - (uVar10 & 0xffffff80);
    }
    *(ulong *)(param_1 + 0x208 + (long)iVar9 * 8 + 8) = CONCAT44(uStack_ec,local_f0);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(param_1 + 0x20c) = uVar5 + 1;
    *(int *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    FUN_00dee1c4(&local_f0,param_1 + 0x14);
    uVar10 = *(uint *)(param_1 + 0x20c);
    iVar1 = (*(int *)(param_1 + 0x208) - uVar10) + 0x80;
    iVar9 = (int)uVar10 % 0x80;
    iVar7 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar7 = iVar1;
    }
    uVar5 = uVar10;
    if ((iVar7 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
      uVar5 = uVar10 - 0x80;
      *(undefined4 *)(param_1 + 0x208) = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar5) {
        uVar10 = uVar5;
      }
      iVar9 = uVar5 - (uVar10 & 0xffffff80);
    }
    *(ulong *)(param_1 + 0x208 + (long)iVar9 * 8 + 8) = CONCAT44(uStack_ec,local_f0);
    *(uint *)(param_1 + 0x20c) = uVar5 + 1;
    FUN_0109f05c(param_1 + 0x80);
    uVar10 = *(uint *)(param_1 + 0x20c);
    iVar1 = (*(int *)(param_1 + 0x208) - uVar10) + 0x80;
    iVar9 = (int)uVar10 % 0x80;
    iVar7 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar7 = iVar1;
    }
    uVar5 = uVar10;
    if ((iVar7 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
      uVar5 = uVar10 - 0x80;
      *(undefined4 *)(param_1 + 0x208) = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar5) {
        uVar10 = uVar5;
      }
      iVar9 = uVar5 - (uVar10 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar9 * 8 + 0x210) = "enteredState";
    *(uint *)(param_1 + 0x20c) = uVar5 + 1;
    FUN_00df2cb8(param_1);
    lVar6 = *(long *)(param_1 + 8);
    uVar10 = *(uint *)(lVar6 + 0x914);
    iVar1 = (*(int *)(lVar6 + 0x910) - uVar10) + 0x80;
    iVar9 = (int)uVar10 % 0x80;
    iVar7 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar7 = iVar1;
    }
    uVar5 = uVar10;
    if ((iVar7 == 0) &&
       (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
      uVar5 = uVar10 - 0x80;
      *(undefined4 *)(lVar6 + 0x910) = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar5) {
        uVar10 = uVar5;
      }
      iVar9 = uVar5 - (uVar10 & 0xffffff80);
    }
    *(char **)(lVar6 + (long)iVar9 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar6 + 0x914) = uVar5 + 1;
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x33c0000003c,lVar6 + 0x10,0,uVar3);
    if (CONCAT44(uStack_ec,local_f0) != 0) {
                    /* try { // try from 00df0fb8 to 00df105b has its CatchHandler @ 00df10d8 */
      plVar4 = (long *)FUN_00df2b08(param_1,&local_f0);
      lVar6 = *plVar4;
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = 0;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar6 = lVar6 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar6,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2f;
      local_90 = "Sip::RegistrationCisco::setState (Registration)";
      local_a0 = local_60;
      FUN_0117d7a0(lVar6,&local_90,&local_a0);
      FUN_0117dc58(lVar6,&local_b0);
                    /* try { // try from 00df105c to 00df1067 has its CatchHandler @ 00df10d4 */
      FUN_0109b8dc(&local_70,&local_c0);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 8;
      local_50 = "Location";
      uStack_58 = 3;
                    /* try { // try from 00df1088 to 00df109b has its CatchHandler @ 00df10c4 */
      FUN_008ad3f0(plVar4,&local_50,&local_60,&local_70);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(&local_f0);
  }
  return;
}

