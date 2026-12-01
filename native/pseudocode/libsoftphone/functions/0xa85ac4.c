// rea decompile_all
// name: FUN_00a85ac4
// address: 0xa85ac4
// body: available
// range: 0xa85ac4-0xa85d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a85ac4(long param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined7 uStack_d8;
  undefined1 local_d1;
  undefined7 uStack_d0;
  undefined8 local_c8;
  long *local_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined4 local_54;
  
  puVar2 = *(undefined8 **)(param_1 + 0x11b0);
  local_54 = param_3;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,param_2);
  }
  param_1 = param_1 + 0x11b8;
  plVar3 = (long *)FUN_00a85d74(param_1,&local_54);
  uStack_70 = 0;
  local_68 = (long *)0x0;
  plVar4 = *(long **)(*plVar3 + 0x38);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  if ((plVar4 != (long *)0x0) &&
     (local_68 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_90), local_68 != (long *)0x0)) {
                    /* try { // try from 00a85b54 to 00a85b57 has its CatchHandler @ 00a85d4c */
    plVar4 = (long *)FUN_0096f940(*param_2);
    plVar9 = (long *)*param_2;
    local_b8 = plVar9;
    if (plVar9 == (long *)0x0) {
      uStack_a8 = 0;
      local_b0 = 0;
      local_98 = 0;
      local_a0 = 0;
      iVar5 = (int)plVar4[1];
    }
    else {
      uStack_a8 = 0;
      local_b0 = 0;
      local_98 = 0;
      local_a0 = 0;
      *(int *)((long)plVar9 + 0xa4) = *(int *)((long)plVar9 + 0xa4) + 2;
      if ((int)plVar9[0x14] - 1U < 2) {
                    /* try { // try from 00a85b88 to 00a85b8f has its CatchHandler @ 00a85d34 */
        FUN_0096ea60(plVar9);
      }
      iVar5 = *(int *)((long)plVar9 + 0xa4);
      iVar1 = iVar5 + -1;
      *(int *)((long)plVar9 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar5 < 1) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
      iVar5 = (int)plVar4[1];
    }
    if (iVar5 != 0) {
      lVar8 = (long)iVar5 * 0x48;
      puVar2 = (undefined8 *)(*plVar4 + 0x28);
      do {
        iVar5 = *(int *)(puVar2 + 1);
        if (iVar5 != 2) {
          if (iVar5 == 6) {
            uVar6 = *puVar2;
            if ((int)uStack_a8 != uStack_a8._4_4_) {
              plVar4 = &local_b0;
              piVar7 = (int *)&uStack_a8;
              iVar5 = (int)uStack_a8;
              goto LAB_00a85c00;
            }
            FUN_006b1ea4(&local_b0,uStack_a8 & 0xffffffff,0,uVar6,1);
          }
          else {
            if (iVar5 != 9) goto LAB_00a85cf8;
            uVar6 = *puVar2;
            if ((int)local_98 == local_98._4_4_) {
                    /* try { // try from 00a85c48 to 00a85c7b has its CatchHandler @ 00a85d58 */
              FUN_006b1ea4(&local_a0,local_98 & 0xffffffff,0,uVar6,1);
            }
            else {
              plVar4 = &local_a0;
              piVar7 = (int *)&local_98;
              iVar5 = (int)local_98;
LAB_00a85c00:
              *(undefined8 *)(*plVar4 + (long)iVar5 * 8) = uVar6;
              *piVar7 = iVar5 + 1;
            }
          }
        }
        lVar8 = lVar8 + -0x48;
        puVar2 = puVar2 + 9;
      } while (lVar8 != 0);
    }
                    /* try { // try from 00a85c98 to 00a85c9f has its CatchHandler @ 00a85d54 */
    (**(code **)*local_68)(local_68,&local_b8);
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_d1 = 0;
    uStack_e0 = 0;
    lVar8 = *plVar3;
    plVar3 = *(long **)(lVar8 + 0x38);
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00a85cc8 to 00a85ccb has its CatchHandler @ 00a85d38 */
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar8 + 0x10);
      *(undefined8 *)(lVar8 + 0x38) = 0;
    }
    local_f0 = CONCAT44(local_f0._4_4_,local_54);
                    /* try { // try from 00a85cd8 to 00a85cf7 has its CatchHandler @ 00a85d54 */
    puVar2 = (undefined8 *)FUN_00a85d74(param_1,&local_f0);
    *(undefined8 *)*puVar2 = 0;
    FUN_00a863bc(param_1,&local_f0);
LAB_00a85cf8:
    FUN_00a85f40(&local_b8);
    if (local_68 != (long *)0x0) {
                    /* try { // try from 00a85d10 to 00a85d17 has its CatchHandler @ 00a85d48 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    }
  }
  return;
}

