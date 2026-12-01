// rea decompile_all
// name: FUN_01133d68
// address: 0x1133d68
// body: available
// range: 0x1133d68-0x1133f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01133d68(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  void *pvVar7;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  void *local_50 [2];
  char *local_40;
  undefined4 local_38;
  
  piVar6 = *(int **)*param_2;
  if ((piVar6[-1] == 7) && (*piVar6 == 0x75716552 && *(int *)((long)piVar6 + 3) == 0x74736575)) {
    local_40 = "method";
    local_38 = 6;
    lVar2 = FUN_008ad5b4((undefined8 *)*param_2 + 4,&local_40);
    piVar6 = *(int **)(lVar2 + 8);
    if ((piVar6[-1] != 6) || (*piVar6 != 0x434e4143 || (short)piVar6[1] != 0x4c45)) {
      FUN_011309d4(local_50,param_1);
      local_58 = 7;
      local_60 = "Headers";
                    /* try { // try from 01133e3c to 01133e43 has its CatchHandler @ 01133f74 */
      lVar2 = FUN_0081a9b4(*param_2 + 0x10,&local_60);
      local_70 = "Via-List";
      local_68 = 8;
                    /* try { // try from 01133e5c to 01133e63 has its CatchHandler @ 01133f70 */
      lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_70);
      local_80 = &DAT_00273bb5;
      local_78 = 3;
                    /* try { // try from 01133e7c to 01133e83 has its CatchHandler @ 01133f6c */
      lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_80);
      local_90 = "Params";
      local_88 = 6;
                    /* try { // try from 01133e9c to 01133ea3 has its CatchHandler @ 01133f68 */
      lVar2 = FUN_0081a9b4(lVar2 + 0x10,&local_90);
      local_98 = 6;
      local_a0 = "branch";
                    /* try { // try from 01133eb8 to 01133ecb has its CatchHandler @ 01133f78 */
      lVar2 = FUN_008ad5b4(lVar2 + 0x20,&local_a0);
      uVar3 = FUN_0121b69c(local_50);
      lVar5 = *(long *)(lVar2 + 8);
      *(undefined8 *)(lVar2 + 8) = uVar3;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar7 = (void *)(lVar5 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar1 == 1) {
          operator_delete__(pvVar7);
        }
      }
      FUN_0121c4d4(local_50);
    }
  }
  (**(code **)**(undefined8 **)(param_1 + 0xe8))(*(undefined8 **)(param_1 + 0xe8),*param_2);
  local_50[0] = (void *)*param_2;
  plVar4 = *(long **)(param_1 + 0x198);
  *param_2 = 0;
                    /* try { // try from 01133f34 to 01133f3b has its CatchHandler @ 01133f8c */
  (**(code **)(*plVar4 + 0x18))(plVar4,local_50);
  pvVar7 = local_50[0];
  if (local_50[0] != (void *)0x0) {
    FUN_0122c6f4(local_50[0]);
    operator_delete(pvVar7);
  }
  return;
}

