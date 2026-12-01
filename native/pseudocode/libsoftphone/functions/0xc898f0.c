// rea decompile_all
// name: FUN_00c898f0
// address: 0xc898f0
// body: available
// range: 0xc898f0-0xc89b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c898f0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined **local_c8;
  undefined8 *puStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined3 uStack_a4;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *puStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  undefined ***local_70;
  long *local_68;
  
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  iVar2 = *(int *)(param_2 + 1);
  *param_1 = &PTR_FUN_013e2a68;
  if (iVar2 != 0) {
    plVar5 = (long *)*param_2;
    lVar6 = (long)iVar2 << 3;
    do {
      local_68 = (long *)*plVar5;
      *plVar5 = 0;
                    /* try { // try from 00c8996c to 00c89977 has its CatchHandler @ 00c89b50 */
      FUN_00c89b94(param_1 + 1,local_68 + 1,&local_68);
      if (local_68 != (long *)0x0) {
        (**(code **)(*local_68 + 8))();
      }
      plVar5 = plVar5 + 1;
      lVar6 = lVar6 + -8;
      local_68 = (long *)0xffffffffffffffff;
    } while (lVar6 != 0);
    uVar1 = *(uint *)(param_1 + 2);
    if (uVar1 != 0) {
      lVar6 = 0;
      do {
        local_70 = &local_98;
        lVar7 = *(long *)(param_1[1] + lVar6 + 0x10);
        local_78 = 0;
        uStack_74 = 0;
        pppuVar3 = *(undefined ****)(lVar7 + 0x40);
        local_98 = &PTR_LAB_013e2ae8;
        puStack_90 = param_1;
        local_88 = &LAB_00c89da0;
        uStack_80 = 0;
        if (pppuVar3 == &local_98) {
LAB_00c89a74:
                    /* try { // try from 00c89a7c to 00c89a83 has its CatchHandler @ 00c89b28 */
          (*(code *)(*local_70)[3])(local_70,&local_98);
          local_70 = (undefined ***)0x0;
        }
        else if (pppuVar3 == (undefined ***)0x0) {
LAB_00c89a54:
          uVar4 = (*(code *)(*local_70)[1])(local_70,lVar7 + 0x18);
          *(undefined8 *)(lVar7 + 0x40) = uVar4;
          if (local_70 != (undefined ***)0x0) goto LAB_00c89a74;
        }
        else {
                    /* try { // try from 00c89a30 to 00c89a63 has its CatchHandler @ 00c89b40 */
          (*(code *)(*pppuVar3)[3])(pppuVar3,lVar7 + 0x18);
          *(undefined8 *)(lVar7 + 0x40) = 0;
          if (local_70 != (undefined ***)0x0) goto LAB_00c89a54;
        }
        pppuVar3 = *(undefined ****)(lVar7 + 0x70);
        uStack_a4 = 0;
        uStack_a8 = 0;
        local_c8 = &PTR_LAB_013e2b28;
        puStack_c0 = param_1;
        local_b8 = &LAB_00c89dfc;
        uStack_b0 = 0;
        local_a0 = &local_c8;
        if (pppuVar3 == &local_c8) {
LAB_00c899c4:
                    /* try { // try from 00c899cc to 00c899d3 has its CatchHandler @ 00c89b2c */
          (*(code *)(*local_a0)[3])(local_a0,&local_c8);
          local_a0 = (undefined ***)0x0;
        }
        else if (pppuVar3 == (undefined ***)0x0) {
LAB_00c89ae4:
          uVar4 = (*(code *)(*local_a0)[1])(local_a0,lVar7 + 0x48);
          *(undefined8 *)(lVar7 + 0x70) = uVar4;
          if (local_a0 != (undefined ***)0x0) goto LAB_00c899c4;
        }
        else {
                    /* try { // try from 00c89ac4 to 00c89af3 has its CatchHandler @ 00c89b30 */
          (*(code *)(*pppuVar3)[3])(pppuVar3,lVar7 + 0x48);
          *(undefined8 *)(lVar7 + 0x70) = 0;
          if (local_a0 != (undefined ***)0x0) goto LAB_00c89ae4;
        }
        lVar6 = lVar6 + 0x18;
      } while ((ulong)uVar1 * 0x18 != lVar6);
    }
  }
  return;
}

