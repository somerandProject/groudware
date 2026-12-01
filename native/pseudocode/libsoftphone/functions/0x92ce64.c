// rea decompile_all
// name: FUN_0092ce64
// address: 0x92ce64
// body: available
// range: 0x92ce64-0x92d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092ce64(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined ***pppuVar5;
  long lVar6;
  undefined8 uVar7;
  long *local_b8;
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
  
  lVar6 = *(long *)(param_1 + 0x510);
  if (lVar6 != 0) {
    FUN_0109b820(&local_a0);
    lVar4 = lStack_98;
    lVar1 = local_a0;
    uStack_6c = 0;
    local_68 = &local_90;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013cde68;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x270;
    lStack_88 = param_1;
                    /* try { // try from 0092cec8 to 0092cecf has its CatchHandler @ 0092d3dc */
    plVar2 = operator_new(0x58);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013cde40;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 0092cf1c to 0092cf1f has its CatchHandler @ 0092d2a4 */
      lVar3 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[9] = (long)"/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    plVar2[2] = lVar4;
    plVar2[1] = lVar1;
    plVar2[10] = 0x44200000040;
                    /* try { // try from 0092cf48 to 0092cf53 has its CatchHandler @ 0092d3b4 */
    local_48 = plVar2;
    FUN_00e7294c(lVar6,&local_48);
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    uVar7 = *(undefined8 *)(param_1 + 0x510);
    local_48 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    lVar1 = lStack_98;
    lVar6 = local_a0;
    uStack_6c = 0;
    local_68 = &local_90;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013cdea8;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x278;
    lStack_88 = param_1;
                    /* try { // try from 0092cfac to 0092cfb3 has its CatchHandler @ 0092d394 */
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
                    /* try { // try from 0092cff8 to 0092cffb has its CatchHandler @ 0092d28c */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar4;
    }
    plVar2[2] = lVar1;
    plVar2[1] = lVar6;
                    /* try { // try from 0092d00c to 0092d017 has its CatchHandler @ 0092d368 */
    local_a8 = plVar2;
    FUN_00e729c8(uVar7,&local_a8);
    if (local_a8 != (long *)0x0) {
      (**(code **)(*local_a8 + 8))();
    }
    uVar7 = *(undefined8 *)(param_1 + 0x510);
    local_a8 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    lVar1 = lStack_98;
    lVar6 = local_a0;
    uStack_6c = 0;
    uStack_70 = 0;
    local_68 = &local_90;
    local_90 = &PTR_LAB_013cdea8;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x280;
    lStack_88 = param_1;
                    /* try { // try from 0092d068 to 0092d06f has its CatchHandler @ 0092d348 */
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
                    /* try { // try from 0092d0ac to 0092d0af has its CatchHandler @ 0092d274 */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar4;
    }
    plVar2[2] = lVar1;
    plVar2[1] = lVar6;
                    /* try { // try from 0092d0c0 to 0092d0cb has its CatchHandler @ 0092d31c */
    local_b0 = plVar2;
    FUN_00e72688(uVar7,&local_b0);
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 8))();
    }
    uVar7 = *(undefined8 *)(param_1 + 0x510);
    local_b0 = (long *)0xffffffffffffffff;
    FUN_0109b820(&local_a0);
    local_68 = &local_90;
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013cde68;
    uStack_78 = 1;
    local_80 = (undefined1 *)0x270;
    lStack_88 = param_1;
                    /* try { // try from 0092d118 to 0092d11f has its CatchHandler @ 0092d2fc */
    plVar2 = operator_new(0x58);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    *plVar2 = (long)&PTR_LAB_013cde40;
    plVar2[8] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 0092d15c to 0092d15f has its CatchHandler @ 0092d25c */
      lVar6 = (*(code *)(*local_68)[2])();
      plVar2[8] = lVar6;
    }
    plVar2[9] = (long)"/builds/master/acrobits/libsoftphone/shared/Call/SiphoneCall.hpp";
    plVar2[2] = lStack_98;
    plVar2[1] = local_a0;
    plVar2[10] = 0x44500000040;
                    /* try { // try from 0092d180 to 0092d18b has its CatchHandler @ 0092d2d0 */
    local_b8 = plVar2;
    FUN_00e77310(uVar7,&local_b8);
    if (local_b8 != (long *)0x0) {
      (**(code **)(*local_b8 + 8))();
    }
    lVar6 = *(long *)(param_1 + 0x510);
    uStack_6c = 0;
    local_b8 = (long *)0xffffffffffffffff;
    pppuVar5 = *(undefined ****)(lVar6 + 0x30);
    local_90 = &PTR_LAB_013cdee8;
    lStack_88 = param_1;
    uStack_70 = 0;
    local_80 = &LAB_0092d400;
    uStack_78 = 0;
    local_68 = &local_90;
    if (pppuVar5 == &local_90) {
      if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 0092d214 to 0092d21b has its CatchHandler @ 0092d258 */
        (*(code *)(*pppuVar5)[3])(pppuVar5,&local_90);
      }
    }
    else {
      if (pppuVar5 != (undefined ***)0x0) {
                    /* try { // try from 0092d1f0 to 0092d1f7 has its CatchHandler @ 0092d2bc */
        (*(code *)(*pppuVar5)[3])(pppuVar5,lVar6 + 8);
        *(undefined8 *)(lVar6 + 0x30) = 0;
        if (local_68 == (undefined ***)0x0) {
          return;
        }
      }
                    /* try { // try from 0092d22c to 0092d233 has its CatchHandler @ 0092d2bc */
      uVar7 = (*(code *)(*local_68)[2])(local_68,lVar6 + 8);
      *(undefined8 *)(lVar6 + 0x30) = uVar7;
    }
  }
  return;
}

