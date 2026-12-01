// rea decompile_all
// name: FUN_00c76ed8
// address: 0xc76ed8
// body: available
// range: 0xc76ed8-0xc7707b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c76ed8(undefined8 *param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  
  *param_1 = &PTR_FUN_013e20c8;
  param_1[1] = param_2;
  FUN_009ae2a4(param_1 + 2,param_3);
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  plVar3 = *(long **)(param_4 + 0x28);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c76f48 to 00c76f4f has its CatchHandler @ 00c7707c */
    uVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + 4);
    param_1[9] = uVar4;
  }
                    /* try { // try from 00c76f54 to 00c76f5b has its CatchHandler @ 00c77094 */
  puVar5 = operator_new(0x10);
  *puVar5 = 0;
  puVar5[1] = 0;
  param_1[10] = puVar5;
                    /* try { // try from 00c76f6c to 00c76f77 has its CatchHandler @ 00c7708c */
  FUN_00b767c8(param_1 + 0xb,1);
                    /* try { // try from 00c76f7c to 00c76f83 has its CatchHandler @ 00c77084 */
  FUN_00b767e4(param_1 + 0xb,param_2 + 8);
  if (*(int *)(param_1 + 3) != 0) {
    lVar7 = param_1[2];
    lVar1 = lVar7 + (long)*(int *)(param_1 + 3) * 8;
    do {
      uStack_78 = 0;
      local_80 = (void *)0x0;
      uStack_68 = 0;
      local_70 = (long)&uStack_68 + 4;
                    /* try { // try from 00c76fc4 to 00c76fcb has its CatchHandler @ 00c7709c */
      lVar6 = FUN_009a8d40(param_1[10],lVar7);
      FUN_00c783e4(lVar6,&local_80);
      FUN_0121cd54(lVar6 + 0x10,&local_70,0,0x7fffffff);
      FUN_0121c4d4(&local_70);
      if ((int)uStack_78 != 0) {
        iVar2 = (int)uStack_78 + -1;
        uStack_78 = CONCAT44(uStack_78._4_4_,iVar2);
        FUN_006772d4((void *)((long)local_80 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar6 = (long)(int)uStack_78;
          uStack_78._4_4_ = (int)((ulong)uStack_78 >> 0x20);
          uStack_78 = CONCAT44(uStack_78._4_4_,(int)(lVar6 + -1));
          FUN_006772d4((void *)((long)local_80 + (lVar6 + -1) * 0x10));
        }
      }
      if (uStack_78._4_4_ != 0) {
        memset(local_80,0,(long)uStack_78._4_4_ << 4);
      }
      if (local_80 != (void *)0x0) {
        operator_delete__(local_80);
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != lVar1);
  }
  return;
}

