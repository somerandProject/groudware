// rea decompile_all
// name: FUN_00af4af4
// address: 0xaf4af4
// body: available
// range: 0xaf4af4-0xaf4ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af4af4(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined ***pppuVar6;
  long lVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  long *local_b0;
  long *local_a8;
  long local_a0;
  long lStack_98;
  undefined **local_90;
  long lStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  long *local_48;
  
  lVar7 = *(long *)(param_1 + 0x510);
  if (lVar7 != 0) {
    FUN_0109b820(&local_a0);
    lVar4 = lStack_98;
    lVar1 = local_a0;
    uStack_6c = 0;
    local_68 = &local_90;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013d8c58;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x270;
    lStack_88 = param_1;
                    /* try { // try from 00af4b58 to 00af4b5f has its CatchHandler @ 00af5020 */
    plVar2 = operator_new(0x58);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    ppuVar9 = &PTR_LAB_013cde40;
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013cde40;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00af4bac to 00af4baf has its CatchHandler @ 00af4f14 */
      lVar3 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[9] = (long)"/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    plVar2[2] = lVar4;
    plVar2[1] = lVar1;
    plVar2[10] = 0x44200000040;
                    /* try { // try from 00af4bd8 to 00af4be3 has its CatchHandler @ 00af4ff8 */
    local_48 = plVar2;
    FUN_00e7294c(lVar7,&local_48);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    uVar8 = *(undefined8 *)(param_1 + 0x510);
    local_48 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    lVar1 = lStack_98;
    lVar7 = local_a0;
    uStack_6c = 0;
    local_68 = &local_90;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013d8c98;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x278;
    lStack_88 = param_1;
                    /* try { // try from 00af4c3c to 00af4c43 has its CatchHandler @ 00af4fd8 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00af4c88 to 00af4c8b has its CatchHandler @ 00af4efc */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar4;
    }
    plVar2[2] = lVar1;
    plVar2[1] = lVar7;
                    /* try { // try from 00af4c9c to 00af4ca7 has its CatchHandler @ 00af4fac */
    local_a8 = plVar2;
    FUN_00e729c8(uVar8,&local_a8);
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
    uVar8 = *(undefined8 *)(param_1 + 0x510);
    local_a8 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    lVar1 = lStack_98;
    lVar7 = local_a0;
    uStack_6c = 0;
    uStack_70 = 0;
    local_68 = &local_90;
    local_90 = &PTR_LAB_013d8c98;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x280;
    lStack_88 = param_1;
                    /* try { // try from 00af4cf8 to 00af4cff has its CatchHandler @ 00af4f8c */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[8] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00af4d3c to 00af4d3f has its CatchHandler @ 00af4ee4 */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar4;
    }
    plVar2[2] = lVar1;
    plVar2[1] = lVar7;
                    /* try { // try from 00af4d50 to 00af4d5b has its CatchHandler @ 00af4f60 */
    local_b0 = plVar2;
    FUN_00e72688(uVar8,&local_b0);
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 8))();
    }
    local_b0 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    local_68 = &local_90;
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013d8c58;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x270;
    lStack_88 = param_1;
                    /* try { // try from 00af4da4 to 00af4dab has its CatchHandler @ 00af4f40 */
    puVar5 = operator_new(0x58);
    *puVar5 = &PTR_LAB_013b4b08;
    FUN_0109b820(puVar5 + 1);
    *puVar5 = &PTR_LAB_013cde40;
    puVar5[8] = 0;
    puVar5[4] = 0;
    puVar5[3] = 0;
    puVar5[6] = 0;
    puVar5[5] = 0;
    *(undefined8 *)((long)puVar5 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00af4de8 to 00af4deb has its CatchHandler @ 00af4ecc */
      uVar8 = (*(code *)(*local_68)[2])();
      ppuVar9 = (undefined **)*puVar5;
      puVar5[8] = uVar8;
    }
    puVar5[9] = "/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    puVar5[2] = lStack_98;
    puVar5[1] = local_a0;
    puVar5[10] = 0x44500000040;
    (*(code *)ppuVar9[1])(puVar5);
    lVar7 = *(long *)(param_1 + 0x510);
    uStack_6c = 0;
    pppuVar6 = *(undefined ****)(lVar7 + 0x30);
    uStack_70 = 0;
    local_90 = &PTR_LAB_013d8cd8;
    lStack_88 = param_1;
    local_80 = &LAB_00af5044;
    uStack_78 = 0;
    local_68 = &local_90;
    if (pppuVar6 == &local_90) {
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00af4e84 to 00af4e8b has its CatchHandler @ 00af4ec8 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_90);
      }
    }
    else {
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00af4e60 to 00af4e67 has its CatchHandler @ 00af4f2c */
        (*(code *)(*pppuVar6)[3])(pppuVar6,lVar7 + 8);
        *(undefined8 *)(lVar7 + 0x30) = 0;
        if (local_68 == (undefined ***)0x0) {
          return;
        }
      }
                    /* try { // try from 00af4e9c to 00af4ea3 has its CatchHandler @ 00af4f2c */
      uVar8 = (*(code *)(*local_68)[2])(local_68,lVar7 + 8);
      *(undefined8 *)(lVar7 + 0x30) = uVar8;
    }
  }
  return;
}

