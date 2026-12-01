// rea decompile_all
// name: FUN_00adf30c
// address: 0xadf30c
// body: available
// range: 0xadf30c-0xadf663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00adf5ac) */
/* WARNING: Removing unreachable block (ram,0x00adf5c0) */
/* WARNING: Removing unreachable block (ram,0x00adf5e4) */

void FUN_00adf30c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *local_b0;
  undefined **local_a8;
  long lStack_a0;
  ulong local_98;
  undefined7 uStack_90;
  undefined1 local_89;
  undefined7 uStack_88;
  undefined ***local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  FUN_00aebeec(&local_68);
  plVar1 = local_68;
  uVar3 = *(uint *)(param_2 + 0x3f0);
  plVar2 = local_68 + 2;
  uVar4 = *(uint *)(local_68 + 10);
  local_70 = local_68;
  local_78 = plVar2;
  if (uVar3 != 0) {
    uVar11 = 0;
    uVar9 = 0;
    lVar8 = 0x10;
    do {
      plVar6 = *(long **)(*(long *)(param_2 + 1000) + lVar8);
      local_98 = uVar11 | uVar4;
      uStack_88 = 0;
      uStack_90 = 0;
      local_89 = 0;
      local_80 = &local_a8;
      local_a8 = &PTR_LAB_013d7d18;
                    /* try { // try from 00adf3bc to 00adf3c7 has its CatchHandler @ 00adf6c4 */
      lStack_a0 = param_2;
      (**(code **)(*plVar6 + 0xb0))(&local_68,plVar6,&local_a8);
      if (local_80 != (undefined ***)0x0) {
                    /* try { // try from 00adf3d8 to 00adf3df has its CatchHandler @ 00adf684 */
        (*(code *)(*local_80)[3])(local_80,&local_a8);
        local_80 = (undefined ***)0x0;
      }
      local_b0 = local_68;
      local_68 = (long *)0x0;
                    /* try { // try from 00adf3f0 to 00adf3ff has its CatchHandler @ 00adf688 */
      FUN_00ae43dc(plVar2,uVar9 & 0xffffffff,&local_b0);
      if (local_b0 != (long *)0x0) {
        (**(code **)(*local_b0 + 8))();
      }
      local_b0 = (long *)0xffffffffffffffff;
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      uVar9 = uVar9 + 1;
      uVar11 = uVar11 + 0x100000000;
      lVar8 = lVar8 + 0x18;
    } while (uVar3 != uVar9);
  }
  uVar3 = *(uint *)(plVar1 + 0xc);
  if ((int)uVar3 < 1) {
LAB_00adf57c:
    *param_1 = 0;
  }
  else {
    if (*(long *)(plVar1[0xb] + 8) == 0) {
      plVar6 = (long *)(plVar1[0xb] + 0x18);
      uVar9 = 1;
      do {
        uVar11 = uVar9;
        if (uVar3 == uVar11) break;
        lVar8 = *plVar6;
        plVar6 = plVar6 + 2;
        uVar9 = uVar11 + 1;
      } while (lVar8 == 0);
      if (uVar3 <= uVar11) goto LAB_00adf57c;
    }
    local_78 = (long *)0x0;
    local_70 = (long *)0x0;
    local_68 = (long *)CONCAT44(local_68._4_4_,uVar4);
                    /* try { // try from 00adf488 to 00adf48f has its CatchHandler @ 00adf674 */
    plVar6 = (long *)FUN_00aeceac(param_2 + 0x448,&local_68);
    plVar10 = (long *)plVar6[1];
    *plVar6 = (long)plVar2;
    plVar6[1] = (long)plVar1;
    if ((plVar10 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar5 == 1)) {
                    /* try { // try from 00adf4c0 to 00adf4c7 has its CatchHandler @ 00adf66c */
      (**(code **)(*plVar10 + 0x10))(plVar10);
      iVar5 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
                    /* try { // try from 00adf4ec to 00adf4f3 has its CatchHandler @ 00adf674 */
    puVar7 = operator_new(0x20);
    lVar8 = *plVar6;
    plVar2 = (long *)plVar6[1];
    if (plVar2 == (long *)0x0) {
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar7[2] = lVar8;
      puVar7[3] = 0;
      *puVar7 = &PTR_FUN_013d7d58;
    }
    else {
      plVar1 = plVar2 + 1;
      FUN_013a0a00(1,plVar1);
      *(undefined1 *)(puVar7 + 1) = 0;
      puVar7[2] = lVar8;
      puVar7[3] = plVar2;
      *puVar7 = &PTR_FUN_013d7d58;
      FUN_013a0a00(1,plVar1);
      iVar5 = FUN_013a0a00(0xffffffff,plVar1);
      if (iVar5 == 1) {
                    /* try { // try from 00adf54c to 00adf553 has its CatchHandler @ 00adf668 */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar5 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar5 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
    }
    *param_1 = puVar7;
  }
  plVar2 = local_70;
  if ((local_70 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,local_70 + 1), iVar5 == 1)) {
                    /* try { // try from 00adf618 to 00adf61f has its CatchHandler @ 00adf670 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

