// rea decompile_all
// name: FUN_00930024
// address: 0x930024
// body: available
// range: 0x930024-0x930263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00930024(long *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *local_80;
  long *local_78;
  long local_70;
  long lStack_68;
  undefined **local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long local_18;
  
  *(undefined1 *)(param_1 + 200) = 1;
  if (param_1[0xa2] != 0) {
    FUN_00e78854(&local_18);
    if (local_18 != 0) {
                    /* try { // try from 00930060 to 0093009b has its CatchHandler @ 009302d8 */
      puVar5 = (undefined8 *)FUN_00e77304(param_1[0xa2]);
      local_70 = 0;
      local_60 = (undefined **)&DAT_002bc31a;
      if ((undefined **)*puVar5 != (undefined **)0x0) {
        local_60 = (undefined **)*puVar5;
      }
      local_58 = (long *)CONCAT44(local_58._4_4_,*(undefined4 *)(puVar5 + 1));
      lStack_68 = 0;
      FUN_009322f0(&local_78,&local_60,local_18,&local_70);
      if (local_78 != (long *)0x0) {
        *(int *)((long)local_78 + 0xa4) = *(int *)((long)local_78 + 0xa4) + 1;
      }
      plVar7 = (long *)param_1[0xa4];
      param_1[0xa4] = (long)local_78;
      if (plVar7 != (long *)0x0) {
        if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 009300cc to 009300d3 has its CatchHandler @ 00930268 */
          FUN_0096ea60(plVar7);
        }
        iVar1 = *(int *)((long)plVar7 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar7 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      if (local_78 != (long *)0x0) {
        if ((int)local_78[0x14] - 1U < 2) {
                    /* try { // try from 0093010c to 00930113 has its CatchHandler @ 00930264 */
          FUN_0096ea60(local_78);
        }
        iVar1 = *(int *)((long)local_78 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)local_78 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*local_78 + 8))(local_78);
        }
      }
      *(undefined4 *)(param_1[0xa4] + 0x38) = 2;
                    /* try { // try from 00930140 to 00930143 has its CatchHandler @ 00930288 */
      FUN_0096db5c();
    }
    FUN_0092a3d0(&local_18);
  }
  local_60 = (undefined **)0x29311b;
  local_58 = (long *)0x1b40000003c;
  (**(code **)(*param_1 + 0x270))(param_1,&local_60);
  FUN_00903994(param_1);
  lVar8 = param_1[0xa2];
  if (lVar8 != 0) {
    FUN_0109b820(&local_70);
    lVar4 = lStack_68;
    lVar3 = local_70;
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013cde00;
    uStack_48 = 1;
    local_50 = 0x288;
    local_58 = param_1;
    local_38 = &local_60;
                    /* try { // try from 009301c0 to 009301c7 has its CatchHandler @ 009302b8 */
    plVar7 = operator_new(0x48);
    *plVar7 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar7 + 1);
    plVar7[8] = 0;
    *plVar7 = (long)&PTR_LAB_013ccaa8;
    plVar7[4] = 0;
    plVar7[3] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    *(undefined8 *)((long)plVar7 + 0x37) = 0;
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00930214 to 00930217 has its CatchHandler @ 0093026c */
      lVar6 = (*(code *)(*local_38)[2])();
      plVar7[8] = lVar6;
    }
    plVar7[2] = lVar4;
    plVar7[1] = lVar3;
                    /* try { // try from 00930228 to 00930233 has its CatchHandler @ 0093028c */
    local_80 = plVar7;
    FUN_00e78698(lVar8,&local_80);
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
  }
  return;
}

