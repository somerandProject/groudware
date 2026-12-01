// rea decompile_all
// name: FUN_006bacbc
// address: 0x6bacbc
// body: available
// range: 0x6bacbc-0x6bb12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bacbc(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined **local_b0;
  long local_a8;
  long *local_a0;
  undefined **local_98;
  long alStack_90 [5];
  undefined8 *local_68;
  undefined8 *local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  plVar3 = (long *)*param_2;
  if (plVar3 == (long *)0x0) {
    local_98 = &PTR_FUN_013a97c0;
    alStack_90[0] = 0;
    local_b0 = &PTR_FUN_013a97c0;
    local_a8 = 0;
    param_1[7] = &DAT_013a97e0;
    param_1[8] = &DAT_01430f90;
    param_1[9] = &PTR_FUN_013a97c0;
    param_1[10] = 0;
    local_c0 = &DAT_013a97e0;
    local_b8 = &DAT_01430f90;
    FUN_0126cb58(&local_b0);
    FUN_0126cb58(&local_98);
    goto LAB_006bb07c;
  }
  iVar1 = *(int *)((long)plVar3 + 0xa4);
  *(int *)((long)plVar3 + 0xa4) = iVar1 + 1;
  switch((int)plVar3[1]) {
  case 1:
    *(int *)((long)plVar3 + 0xa4) = iVar1 + 2;
                    /* try { // try from 006bad38 to 006bad47 has its CatchHandler @ 006bb188 */
    local_a0 = plVar3;
    FUN_006b6058(&local_98,&local_a0);
    local_b8 = *(undefined8 **)((long)alStack_90 + (long)local_98[-3]);
    local_a8 = *(long *)((long)(alStack_90 + 2) + (long)local_98[-3]);
    local_c0 = &DAT_013a97e0;
    if (local_a8 != 0) {
      *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
    }
    local_b0 = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    plVar4 = local_a0;
    if (local_a0 != (long *)0x0) {
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 006bada0 to 006bada7 has its CatchHandler @ 006bb130 */
        FUN_0096ea60(local_a0);
      }
LAB_006baff0:
      iVar1 = *(int *)((long)plVar4 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar4 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    break;
  case 2:
    *(int *)((long)plVar3 + 0xa4) = iVar1 + 2;
                    /* try { // try from 006bae00 to 006bae0f has its CatchHandler @ 006bb170 */
    local_a0 = plVar3;
    FUN_006da0a0(&local_98,&local_a0);
    local_b8 = *(undefined8 **)((long)alStack_90 + (long)local_98[-3]);
    local_a8 = *(long *)((long)(alStack_90 + 2) + (long)local_98[-3]);
    local_c0 = &DAT_013a97e0;
    if (local_a8 != 0) {
      *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
    }
    local_b0 = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    plVar4 = local_a0;
    if (local_a0 != (long *)0x0) {
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 006bae68 to 006bae6f has its CatchHandler @ 006bb12c */
        FUN_0096ea60(local_a0);
      }
      goto LAB_006baff0;
    }
    break;
  case 3:
    *(int *)((long)plVar3 + 0xa4) = iVar1 + 2;
                    /* try { // try from 006bae80 to 006bae8f has its CatchHandler @ 006bb160 */
    local_a0 = plVar3;
    FUN_006d7c68(&local_98,&local_a0);
    local_b8 = *(undefined8 **)((long)alStack_90 + (long)local_98[-3]);
    local_a8 = *(long *)((long)(alStack_90 + 2) + (long)local_98[-3]);
    local_c0 = &DAT_013a97e0;
    if (local_a8 != 0) {
      *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
    }
    local_b0 = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    plVar4 = local_a0;
    if (local_a0 != (long *)0x0) {
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 006baee8 to 006baeef has its CatchHandler @ 006bb13c */
        FUN_0096ea60(local_a0);
      }
      goto LAB_006baff0;
    }
    break;
  case 4:
    *(int *)((long)plVar3 + 0xa4) = iVar1 + 2;
                    /* try { // try from 006baf00 to 006baf0f has its CatchHandler @ 006bb150 */
    local_a0 = plVar3;
    FUN_006d8ef0(&local_98,&local_a0);
    local_b8 = *(undefined8 **)((long)alStack_90 + (long)local_98[-3]);
    local_a8 = *(long *)((long)(alStack_90 + 2) + (long)local_98[-3]);
    local_c0 = &DAT_013a97e0;
    if (local_a8 != 0) {
      *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
    }
    local_b0 = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    plVar4 = local_a0;
    if (local_a0 != (long *)0x0) {
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 006baf68 to 006baf6f has its CatchHandler @ 006bb138 */
        FUN_0096ea60(local_a0);
      }
      goto LAB_006baff0;
    }
    break;
  case 5:
    *(int *)((long)plVar3 + 0xa4) = iVar1 + 2;
                    /* try { // try from 006baf80 to 006baf8f has its CatchHandler @ 006bb140 */
    local_a0 = plVar3;
    FUN_006dbcc4(&local_98,&local_a0);
    local_b8 = *(undefined8 **)((long)alStack_90 + (long)local_98[-3]);
    local_a8 = *(long *)((long)(alStack_90 + 2) + (long)local_98[-3]);
    local_c0 = &DAT_013a97e0;
    if (local_a8 != 0) {
      *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
    }
    local_b0 = &PTR_FUN_013a97c0;
    local_60 = &DAT_013a97e0;
    FUN_0126cb58(auStack_50);
    plVar4 = local_a0;
    if (local_a0 != (long *)0x0) {
      if ((int)local_a0[0x14] - 1U < 2) {
                    /* try { // try from 006bafe8 to 006bafef has its CatchHandler @ 006bb134 */
        FUN_0096ea60(local_a0);
      }
      goto LAB_006baff0;
    }
    break;
  default:
                    /* try { // try from 006bade0 to 006badef has its CatchHandler @ 006bb180 */
    FUN_006522f0(&local_c0,&DAT_01431090);
  }
  param_1[7] = &DAT_013a97e0;
  param_1[8] = local_b8;
  param_1[10] = local_a8;
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  param_1[9] = &PTR_FUN_013a97c0;
  local_c0 = &DAT_013a97e0;
  FUN_0126cb58(&local_b0);
  if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006bb054 to 006bb05b has its CatchHandler @ 006bb1a4 */
    FUN_0096ea60(plVar3);
  }
  iVar1 = *(int *)((long)plVar3 + 0xa4);
  iVar2 = iVar1 + -1;
  *(int *)((long)plVar3 + 0xa4) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
LAB_006bb07c:
                    /* try { // try from 006bb07c to 006bb08f has its CatchHandler @ 006bb1c4 */
  FUN_012a0ee8(param_1,&PTR_PTR_013b0d58,0);
  *param_1 = &PTR_LAB_013b0d18;
  param_1[7] = &PTR_LAB_013b0d40;
  param_1[5] = param_1 + 7;
  param_1[6] = &DAT_014310e0;
  if (*param_2 != 0) {
                    /* try { // try from 006bb0c4 to 006bb0d3 has its CatchHandler @ 006bb1c0 */
    FUN_012a1420(param_1,*param_2,&LAB_006c5d24);
    *(int *)(*param_2 + 0xa4) = *(int *)(*param_2 + 0xa4) + 1;
                    /* try { // try from 006bb0e4 to 006bb0ef has its CatchHandler @ 006bb1bc */
    FUN_006bab7c(&local_98,param_1 + 5);
                    /* try { // try from 006bb0f8 to 006bb107 has its CatchHandler @ 006bb1a8 */
    FUN_012a1384(&local_98,*param_2 + 0x10,param_1);
    local_68 = &DAT_013a97e0;
    FUN_0126cb58(auStack_58);
  }
  return;
}

