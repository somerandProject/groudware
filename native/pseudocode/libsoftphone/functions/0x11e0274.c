// rea decompile_all
// name: FUN_011e0274
// address: 0x11e0274
// body: available
// range: 0x11e0274-0x11e04c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_011e0274(undefined8 param_1,long param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  int *local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int *local_98;
  int local_90 [2];
  int *local_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78;
  int local_70 [2];
  int *local_68;
  undefined8 local_60;
  int local_58;
  
  local_90[0] = *(int *)(param_2 + 8);
  if (local_90[0] == 0) {
    return 2;
  }
  if (*(int *)(param_3 + 1) == 0) {
    return 3;
  }
  if (*param_4 == 0) {
    return 1;
  }
  local_98 = *(int **)(param_2 + 0x10);
                    /* try { // try from 011e02d0 to 011e02db has its CatchHandler @ 011e0510 */
  local_68 = local_70;
  FUN_0107d06c(param_2,&local_98);
  local_58 = *(int *)(param_2 + 8);
  local_60 = *(undefined8 *)(param_2 + 0x10);
  iVar1 = local_58 * 8 + 0x1f;
  iVar2 = local_58 * 8 + 0x3e;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = local_70[0];
  if (local_68 == local_70) {
    iVar1 = 1;
  }
  if (iVar1 < iVar2 >> 5) {
                    /* try { // try from 011e0314 to 011e031b has its CatchHandler @ 011e04fc */
    FUN_0109c300(&local_98);
    FUN_0109c0bc(&local_98,local_70);
    FUN_0109c34c(&local_98);
  }
  local_90[0] = local_70[0];
  if (local_68 == local_70) {
    local_90[0] = 1;
  }
  local_98 = local_68;
  uVar3 = FUN_0109c568(&local_98,&local_60);
  local_98 = *(int **)(param_2 + 0x10);
  local_90[0] = *(int *)(param_2 + 8);
                    /* try { // try from 011e0374 to 011e037f has its CatchHandler @ 011e050c */
  FUN_0107cea8(param_2,&local_98);
  if ((uVar3 & 1) != 0) {
    local_98 = local_68;
    local_90[0] = local_70[0];
    if (local_68 == local_70) {
      local_90[0] = 1;
    }
                    /* try { // try from 011e03b0 to 011e03b7 has its CatchHandler @ 011e0510 */
    uVar3 = (**(code **)(**(long **)(*param_4 + 0x30) + 0x20))
                      (*(long **)(*param_4 + 0x30),&local_98);
    if ((uVar3 & 1) != 0) {
      local_88 = local_90;
      local_98 = (int *)CONCAT71(local_98._1_7_,1);
                    /* try { // try from 011e03d0 to 011e03df has its CatchHandler @ 011e04d8 */
      FUN_0109c290(local_88,0,0);
      local_78 = auStack_80;
                    /* try { // try from 011e03e8 to 011e03f7 has its CatchHandler @ 011e04c8 */
      FUN_0109c290(local_78,0,0);
      uStack_a8 = param_3[1];
      local_b0 = *param_3;
                    /* try { // try from 011e0404 to 011e0457 has its CatchHandler @ 011e04e0 */
      uVar3 = FUN_011dee6c(&local_98,&local_b0,*param_4);
      if (((uVar3 & 1) == 0) || (uVar3 = FUN_011e0524(*param_4,&local_98), (uVar3 & 1) == 0)) {
        uVar4 = 3;
      }
      else {
        local_c0 = local_68;
        if (local_68 == local_70) {
          local_70[0] = 1;
        }
        local_b8 = local_70[0];
        uVar3 = FUN_011df634(param_1,&local_c0,&local_98,*param_4);
        uVar4 = 0;
        if ((uVar3 & 1) == 0) {
          uVar4 = 4;
        }
      }
      FUN_0109c34c(auStack_80);
      FUN_0109c34c(local_90);
      goto LAB_011e04a0;
    }
  }
  uVar4 = 2;
LAB_011e04a0:
  FUN_0109c34c(local_70);
  return uVar4;
}

