// rea decompile_all
// name: FUN_00936484
// address: 0x936484
// body: available
// range: 0x936484-0x93663f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00936484(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  long *plVar4;
  short *psVar5;
  undefined4 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *local_90;
  int local_88;
  undefined4 *local_80;
  undefined4 local_78;
  long local_70 [3];
  undefined8 local_58;
  
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar5 = *(short **)(param_2 + 0x68), (char)*psVar5 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar5 != 0x3033 || (char)psVar5[1] != '4')))))) {
    local_70[2] = 0;
    local_58 = 0;
                    /* try { // try from 00936588 to 00936597 has its CatchHandler @ 00936644 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,local_70 + 2,0);
    plVar4 = local_70 + 2;
  }
  else {
    puVar3 = (undefined8 *)FUN_00b63e8c(param_2);
    plVar8 = (long *)*puVar3;
    local_70[0] = 0;
    local_70[1] = 0;
    plVar4 = (long *)&DAT_002bc31a;
    if (plVar8 != (long *)0x0) {
      plVar4 = plVar8;
    }
    if ((*(int *)((long)plVar8 + -4) == 8) && (*plVar4 == 0x73676f4c6c6c6143)) {
      plVar4 = puVar3 + 2;
      puVar9 = (undefined8 *)*plVar4;
      uVar10 = (ulong)*(uint *)(puVar3 + 3);
      if (*(uint *)(puVar3 + 3) != 0) {
        do {
          plVar8 = (long *)*puVar9;
          lVar7 = *plVar8;
          iVar1 = *(int *)(lVar7 + -4);
          if (iVar1 != 0) {
            local_58 = CONCAT44(local_58._4_4_,iVar1);
            local_70[2] = lVar7;
            uVar2 = FUN_0122bc3c(plVar4,local_70 + 2,0xffffffff);
            if (((int)uVar2 < 0) || (lVar7 = *(long *)(*plVar4 + (ulong)uVar2 * 8), lVar7 == 0)) {
                    /* try { // try from 009365cc to 0093662b has its CatchHandler @ 00936650 */
              lVar7 = FUN_0122c33c();
            }
            puVar6 = (undefined4 *)*plVar8;
            local_80 = &DAT_002bc31a;
            if (puVar6 != (undefined4 *)0x0) {
              local_80 = puVar6;
            }
            local_78 = puVar6[-1];
            FUN_00936664(local_70,lVar7 + 0x10,&local_80);
          }
          puVar9 = puVar9 + 1;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    else {
                    /* try { // try from 00936520 to 00936547 has its CatchHandler @ 00936640 */
      local_90 = plVar4;
      local_88 = *(int *)((long)plVar8 + -4);
      FUN_00936664(local_70,puVar3 + 2,&local_90);
    }
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,local_70,1);
    plVar4 = local_70;
  }
  FUN_008817e8(plVar4);
  return;
}

