// rea decompile_all
// name: FUN_00947024
// address: 0x947024
// body: available
// range: 0x947024-0x9472cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00947024(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  short *psVar7;
  undefined8 uVar8;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar7 = *(short **)(param_2 + 0x68), (char)*psVar7 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar7 != 0x3033 || (char)psVar7[1] != '4')))))) {
    FUN_00942660(param_1);
    local_58 = 0;
    local_60 = "";
    FUN_0121c414(&local_70,&local_60);
                    /* try { // try from 00947184 to 0094719b has its CatchHandler @ 009472d0 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,0,&local_70,0,0);
    FUN_0121c4d4(&local_70);
  }
  else {
    plVar6 = (long *)FUN_00b63c1c(param_2);
    local_58 = 6;
    local_60 = "status";
    iVar5 = FUN_0070c664(plVar6,&local_60);
    piVar3 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar3 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar2 = piVar3 + 2;
    if (*piVar3 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    iVar5 = piVar2[2];
    plVar1 = (long *)&DAT_002bc31a;
    if (*(long **)piVar2 != (long *)0x0) {
      plVar1 = *(long **)piVar2;
    }
    if (iVar5 == 7) {
      cVar4 = '\x03';
      if ((int)*plVar1 != 0x4e4e5552 || *(int *)((long)plVar1 + 3) != 0x474e494e) {
        cVar4 = '\0';
      }
    }
    else if (iVar5 == 8) {
      cVar4 = (*plVar1 == 0x474e495452415453) << 1;
    }
    else if (iVar5 == 9) {
      cVar4 = *plVar1 == 0x4e554f465f544f4e && (char)plVar1[1] == 'D';
    }
    else {
      cVar4 = '\0';
    }
    local_68 = 9;
    local_70 = "createdBy";
    iVar5 = FUN_0070c664(plVar6,&local_70);
    piVar3 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar3 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar2 = piVar3 + 2;
    if (*piVar3 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    local_78 = 0x12;
    local_80 = "meetingRoomVersion";
    iVar5 = FUN_0070c664(plVar6,&local_80);
    piVar3 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar3 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    uVar8 = *(undefined8 *)(piVar3 + 2);
    if (*piVar3 != 5) {
      uVar8 = 0;
    }
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,cVar4,piVar2,uVar8,1);
  }
  return;
}

