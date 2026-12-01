// rea decompile_all
// name: FUN_009bf140
// address: 0x9bf140
// body: available
// range: 0x9bf140-0x9bf457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bf140(long param_1,long *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int *piVar9;
  int *piVar10;
  char *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  
  local_f8 = CONCAT44(local_f8._4_4_,5);
  local_100 = "value";
  iVar2 = FUN_0070c664(param_2,&local_100);
  piVar10 = &DAT_0148bbe8;
  if (iVar2 != (int)param_2[1]) {
    piVar10 = (int *)(*param_2 + (long)iVar2 * 0x28 + 0x10);
  }
  piVar9 = piVar10 + 2;
  if (*piVar10 != 2) {
    piVar9 = (int *)&DAT_0148bbd8;
  }
  if (piVar9[2] != 0) {
    piVar10 = *(int **)piVar9;
    piVar9 = piVar10 + (long)piVar9[2] * 6;
    do {
      if (*piVar10 == 3) {
        plVar8 = *(long **)(param_1 + 0x10);
        local_80 = "value";
        uStack_78 = 5;
        iVar2 = FUN_0070c664(plVar8,&local_80);
        plVar7 = (long *)0x0;
        lVar5 = *plVar8 + (long)iVar2 * 0x28;
        if ((iVar2 != (int)plVar8[1]) &&
           (plVar7 = (long *)(lVar5 + 0x18), *(int *)(lVar5 + 0x10) != 2)) {
          plVar7 = (long *)0x0;
        }
        local_100 = (char *)CONCAT44(local_100._4_4_,3);
        local_f8 = 0;
        uStack_f0 = 0;
        local_70 = *(long *)(piVar10 + 2);
        uStack_68 = CONCAT44(uStack_68._4_4_,piVar10[4]);
        FUN_00676408(&local_f8,&local_70);
        iVar2 = (int)plVar7[1];
        if (iVar2 == *(int *)((long)plVar7 + 0xc)) {
                    /* try { // try from 009bf1f0 to 009bf1ff has its CatchHandler @ 009bf458 */
          FUN_008beac4(plVar7,(long)iVar2,0,&local_100);
        }
        else {
          puVar3 = (undefined4 *)(*plVar7 + (long)iVar2 * 0x18);
          *puVar3 = 0;
                    /* try { // try from 009bf2bc to 009bf2c3 has its CatchHandler @ 009bf458 */
          FUN_0073ae24(puVar3,&local_100);
          *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
        }
                    /* try { // try from 009bf200 to 009bf207 has its CatchHandler @ 009bf46c */
        FUN_01096c14(&local_100);
      }
      else {
        uStack_68 = 0;
        local_70 = (long)&uStack_68 + 4;
                    /* try { // try from 009bf2d8 to 009bf303 has its CatchHandler @ 009bf470 */
        uVar4 = FUN_0108f990(0);
        FUN_01092c80(&local_100,
                     "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
                     ,0x25e00000053,&local_70,0,uVar4);
        FUN_0121c4d4(&local_70);
        pcVar1 = local_100;
        if (local_100 != (char *)0x0) {
          uStack_c8 = 3;
          local_70 = 0;
          uStack_68 = uStack_68 & 0xffffffff00000000;
          local_80 = (char *)0x0;
          local_d0 = &DAT_0029b1fb;
          uStack_88 = CONCAT44(uStack_c4,3);
          uStack_78 = 0;
          local_90 = &DAT_0029b1fb;
                    /* try { // try from 009bf33c to 009bf39f has its CatchHandler @ 009bf484 */
          FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
          pcVar1 = pcVar1 + 0x40;
          uStack_98 = uStack_68;
          local_a0 = local_70;
          FUN_0117db64(pcVar1,&local_a0);
          uStack_b8 = CONCAT44(uStack_74,uStack_78);
          local_c0 = local_80;
          local_b0 = "Invalid format of field! Expected dict.";
          local_a8 = 0x27;
          FUN_0117d7a0(pcVar1,&local_b0,&local_c0);
          FUN_0117dc58(pcVar1,&local_d0);
        }
        FUN_0109275c(&local_100);
      }
      piVar10 = piVar10 + 6;
    } while (piVar10 != piVar9);
  }
  local_f8._0_4_ = 0x10;
  local_100 = "@odata.deltaLink";
  iVar2 = FUN_0070c664(param_2,&local_100);
  if (iVar2 == (int)param_2[1]) {
    local_f8 = (ulong)local_f8._4_4_ << 0x20;
    local_100 = "";
    FUN_0121cc9c(param_1,&local_100);
  }
  else {
    local_100 = "@odata.deltaLink";
    local_f8 = CONCAT44(local_f8._4_4_,0x10);
    iVar2 = FUN_0070c664(param_2,&local_100);
    lVar6 = *param_2 + (long)iVar2 * 0x28;
    lVar5 = lVar6 + 0x18;
    if (*(int *)(lVar6 + 0x10) != 1) {
      lVar5 = 0;
    }
    FUN_0121cbc8(param_1,lVar5,0,0x7fffffff);
  }
  return;
}

