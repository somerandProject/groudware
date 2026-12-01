// rea decompile_all
// name: FUN_0092c304
// address: 0x92c304
// body: available
// range: 0x92c304-0x92c607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0092c304(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  long *local_40;
  undefined8 local_38;
  
  lVar4 = param_1[0xaa];
  if ((char)lVar4 == '\0') {
    local_48 = 0x41;
    local_50 = "Siphone::setIncomingCall: got call but we were not expecting any\n";
    FUN_0092c158(&local_50);
  }
  else {
    *(undefined1 *)(param_1 + 0xaa) = 0;
    if (param_1[0xa2] != 0) {
      local_58 = 0x44;
      local_60 = "Siphone::setIncomingCall: replacing previous non-null incoming call\n";
      FUN_0092c158(&local_60);
    }
    plVar9 = (long *)*param_2;
    *param_2 = 0;
    plVar7 = (long *)param_1[0xa2];
    param_1[0xa2] = (long)plVar9;
    if ((plVar7 != plVar9) && (plVar7 != (long *)0x0)) {
      (**(code **)(*plVar7 + 0x48))();
      plVar9 = (long *)param_1[0xa2];
    }
    lVar8 = param_1[0xa3];
    FUN_0121cbc8(lVar8,plVar9 + 0x49,0,0x7fffffff);
    FUN_0121cbc8(lVar8 + 0x10,plVar9 + 0x4b,0,0x7fffffff);
    FUN_0121cbc8(lVar8 + 0x20,plVar9 + 0x4d,0,0x7fffffff);
    local_40 = (long *)plVar9[0x4f];
    local_38._0_4_ = (undefined4)plVar9[0x50];
    FUN_00931744(lVar8 + 0x30,&local_40);
    FUN_0121cbc8(lVar8 + 0x40,plVar9 + 0x51,0,0x7fffffff);
    FUN_0121cbc8(lVar8 + 0x50,plVar9 + 0x53,0,0x7fffffff);
    local_40 = (long *)plVar9[0x55];
    local_38 = CONCAT44(local_38._4_4_,(int)plVar9[0x56]);
    FUN_00931744(lVar8 + 0x60,&local_40);
    if (*(char *)((long)param_1 + 0x55e) == '\0') {
      if ((char)param_1[0xab] == '\0') {
        if ((char)param_1[0xb9] != '\0') {
          (**(code **)(*param_1 + 0xf8))(param_1);
        }
      }
      else {
        local_98 = 0x32;
        local_a0 = "accepting call due to auto-answer of delayed call\n";
        FUN_00c30fe4(&local_a0);
        (**(code **)(*param_1 + 200))(param_1,(long)param_1 + 0x559,0);
      }
    }
    else {
      local_68 = 0x17;
      local_70 = "rejecting delayed call\n";
      FUN_00c30fe4(&local_70);
      plVar7 = (long *)param_1[1];
      cVar2 = *(char *)((long)param_1 + 0x55f);
      if (plVar7 != (long *)0x0) {
        *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 1;
      }
      uStack_88 = 0xc;
      local_90 = "rejectReason";
                    /* try { // try from 0092c470 to 0092c4bb has its CatchHandler @ 0092c61c */
      local_40 = plVar7;
      iVar6 = FUN_006b734c(plVar7 + 0xe,&local_90);
      bVar5 = iVar6 != (int)plVar7[0xf];
      lVar8 = 0;
      if (bVar5) {
        lVar8 = plVar7[0xe] + (long)iVar6 * 0x28 + 0x10;
      }
      puVar1 = &DAT_0145a308;
      if (bVar5) {
        puVar1 = (undefined8 *)(lVar8 + 8);
      }
      FUN_0121c350(auStack_80,puVar1,0,0x7fffffff);
                    /* try { // try from 0092c4cc to 0092c4d7 has its CatchHandler @ 0092c60c */
      (**(code **)(*param_1 + 0xd0))(param_1,cVar2 != '\0',auStack_80);
      FUN_0121c4d4(auStack_80);
      if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 0092c4f0 to 0092c4f7 has its CatchHandler @ 0092c608 */
        FUN_0096ea60(plVar7);
      }
      iVar6 = *(int *)((long)plVar7 + 0xa4);
      iVar3 = iVar6 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar6 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    if ((char)param_1[0xac] != '\0') {
      (**(code **)(*param_1 + 0x150))(param_1,param_1 + 0xad);
    }
    (**(code **)(*param_1 + 0x2a0))(param_1);
    local_40 = (long *)0x29eb22;
    local_38 = 0x15f00000040;
    (**(code **)(*param_1 + 0x270))(param_1,&local_40);
  }
  return (char)lVar4 != '\0';
}

