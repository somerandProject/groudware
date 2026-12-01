// rea decompile_all
// name: FUN_00b43818
// address: 0xb43818
// body: available
// range: 0xb43818-0xb43ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b43818(long *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_60;
  long *local_58;
  
  plVar3 = operator_new(0xa8);
  local_60 = *param_2;
  local_58 = (long *)param_2[1];
  if (local_58 != (long *)0x0) {
    FUN_013a0a00(1,local_58 + 1);
  }
                    /* try { // try from 00b43868 to 00b43877 has its CatchHandler @ 00b43b28 */
  FUN_00b4d6e0(plVar3,&local_60,param_3 & 1);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar2 == 1)) {
                    /* try { // try from 00b4389c to 00b438a3 has its CatchHandler @ 00b43afc */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  if ((char)plVar3[4] == '\0') {
    lVar6 = *plVar3;
  }
  else {
                    /* try { // try from 00b438d0 to 00b438d7 has its CatchHandler @ 00b43b0c */
    puVar4 = operator_new(0x10);
    iVar2 = (int)param_1[9];
    iVar1 = *(int *)((long)param_1 + 0x4c);
    plVar5 = param_1 + 8;
    *puVar4 = &PTR_LAB_013d9ff8;
    puVar4[1] = plVar3;
    if (iVar2 == iVar1) {
                    /* try { // try from 00b438fc to 00b4390f has its CatchHandler @ 00b43ae4 */
      FUN_00b45bbc(plVar5,(long)iVar2,0,puVar4,1);
    }
    else {
      *(undefined8 **)(param_1[8] + (long)iVar2 * 8) = puVar4;
      *(int *)(param_1 + 9) = iVar2 + 1;
    }
    lVar6 = plVar3[5];
    *(undefined4 *)(param_1 + 0xc) = 48000;
    if ((int)lVar6 == 2) {
      lVar6 = param_1[8];
      iVar1 = (int)param_1[9];
      uVar7 = *(undefined8 *)(lVar6 + (long)iVar1 * 8 + -8);
                    /* try { // try from 00b43954 to 00b4395b has its CatchHandler @ 00b43ae0 */
      puVar4 = operator_new(0x20);
      *(undefined4 *)(puVar4 + 2) = 0;
      iVar2 = *(int *)((long)param_1 + 0x4c);
      puVar4[3] = 0;
      *puVar4 = &PTR_LAB_013da2e0;
      puVar4[1] = uVar7;
      if (iVar1 == iVar2) {
                    /* try { // try from 00b43984 to 00b4399b has its CatchHandler @ 00b43ad4 */
        FUN_00b45bbc(plVar5,iVar1,0,puVar4,1);
      }
      else {
        *(undefined8 **)(lVar6 + (long)iVar1 * 8) = puVar4;
        *(int *)(param_1 + 9) = iVar1 + 1;
      }
    }
    lVar6 = param_1[8];
    iVar1 = (int)param_1[9];
    uVar7 = *(undefined8 *)(lVar6 + (long)iVar1 * 8 + -8);
                    /* try { // try from 00b439bc to 00b439c3 has its CatchHandler @ 00b43b08 */
    puVar4 = operator_new(0x28);
    puVar4[3] = 0;
    puVar4[4] = 0;
    iVar2 = *(int *)((long)param_1 + 0x4c);
    *(undefined4 *)(puVar4 + 2) = 1;
    param_1[0xd] = (long)puVar4;
    *puVar4 = &PTR_LAB_013da328;
    puVar4[1] = uVar7;
    if (iVar1 == iVar2) {
                    /* try { // try from 00b439f4 to 00b43a0b has its CatchHandler @ 00b43adc */
      FUN_00b45bbc(plVar5,iVar1,0,puVar4,1);
      iVar2 = (int)param_1[9];
    }
    else {
      iVar2 = iVar1 + 1;
      *(undefined8 **)(lVar6 + (long)iVar1 * 8) = puVar4;
      *(int *)(param_1 + 9) = iVar2;
    }
    lVar6 = *plVar5;
    uVar7 = *(undefined8 *)(lVar6 + (long)iVar2 * 8 + -8);
                    /* try { // try from 00b43a2c to 00b43a33 has its CatchHandler @ 00b43b04 */
    puVar4 = operator_new(0x18);
    *(undefined1 *)(puVar4 + 2) = 0;
    iVar1 = *(int *)((long)param_1 + 0x4c);
    param_1[0xe] = (long)puVar4;
    *puVar4 = &PTR_LAB_013da370;
    puVar4[1] = uVar7;
    if (iVar2 == iVar1) {
                    /* try { // try from 00b43a60 to 00b43a73 has its CatchHandler @ 00b43ad8 */
      FUN_00b45bbc(plVar5,(long)iVar2,0,puVar4,1);
    }
    else {
      *(undefined8 **)(lVar6 + (long)iVar2 * 8) = puVar4;
      *(int *)(param_1 + 9) = iVar2 + 1;
    }
                    /* try { // try from 00b43a90 to 00b43a97 has its CatchHandler @ 00b43b00 */
    (**(code **)(*param_1 + 0x18))((float)param_4,param_1);
    plVar5 = (long *)param_1[5];
    param_1[5] = (long)plVar3;
    if (plVar5 == plVar3) {
      return;
    }
    if (plVar5 == (long *)0x0) {
      return;
    }
    lVar6 = *plVar5;
    plVar3 = plVar5;
  }
  (**(code **)(lVar6 + 8))(plVar3);
  return;
}

