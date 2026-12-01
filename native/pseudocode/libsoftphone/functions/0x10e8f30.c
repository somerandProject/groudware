// rea decompile_all
// name: FUN_010e8f30
// address: 0x10e8f30
// body: available
// range: 0x10e8f30-0x10e9323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010e8f30(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 **ppuVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *local_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *apuStack_b0 [2];
  undefined1 *apuStack_a0 [2];
  char *local_90;
  undefined8 local_88;
  undefined **local_80;
  long lStack_78;
  undefined1 *local_70;
  undefined7 uStack_68;
  undefined4 local_61;
  undefined4 uStack_5d;
  undefined ***local_58;
  long *local_38;
  
  if ((*(int *)(param_1 + 0x240) == 2) && (*(long *)(param_1 + 0x390) != 0)) {
    if (*(long *)(param_1 + 0x3c8) == 0) {
      plVar4 = operator_new(0x50);
      plVar5 = *(long **)(param_2 + 0x28);
      local_58 = (undefined ***)0x0;
      lStack_78 = 0;
      local_80 = (undefined **)0x0;
      uStack_68 = 0;
      local_70 = (undefined1 *)0x0;
      local_61 = 0;
      uStack_5d = 0;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 010e9084 to 010e908b has its CatchHandler @ 010e9394 */
        local_58 = (undefined ***)(**(code **)(*plVar5 + 8))(plVar5,&local_80);
      }
      *plVar4 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar4 + 1);
      plVar4[3] = param_1;
      plVar4[9] = 0;
      *plVar4 = (long)&PTR_LAB_013f3cb0;
      plVar4[5] = 0;
      plVar4[4] = 0;
      plVar4[7] = 0;
      plVar4[6] = 0;
      *(undefined8 *)((long)plVar4 + 0x3f) = 0;
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 010e90dc to 010e90df has its CatchHandler @ 010e9384 */
        lVar6 = (**(code **)((long)*local_58 + 8))();
        plVar4[9] = lVar6;
        if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 010e90f8 to 010e90ff has its CatchHandler @ 010e9364 */
          (**(code **)((long)*local_58 + 0x18))(local_58,&local_80);
        }
      }
      plVar5 = *(long **)(param_1 + 0x3c8);
      *(long **)(param_1 + 0x3c8) = plVar4;
      if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
      }
      local_58 = &local_80;
      plVar5 = *(long **)(param_1 + 0x390);
      uStack_5d = 0;
      local_80 = &PTR_LAB_013f3cd8;
      local_70 = &LAB_010e9408;
      uStack_68 = 0;
      local_61 = 0;
      lStack_78 = param_1;
                    /* try { // try from 010e914c to 010e9153 has its CatchHandler @ 010e93d4 */
      plVar4 = operator_new(0x48);
      *plVar4 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar4 + 1);
      plVar4[8] = 0;
      *plVar4 = (long)&PTR_LAB_013ccaa8;
      plVar4[4] = 0;
      plVar4[3] = 0;
      plVar4[6] = 0;
      plVar4[5] = 0;
      *(undefined8 *)((long)plVar4 + 0x37) = 0;
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 010e9198 to 010e919b has its CatchHandler @ 010e9374 */
        lVar6 = (*(code *)(*local_58)[2])();
        plVar4[8] = lVar6;
      }
      plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_http.cpp";
      plVar4[2] = 0x7c600000030;
                    /* try { // try from 010e91c0 to 010e91cb has its CatchHandler @ 010e93a8 */
      local_38 = plVar4;
      uVar7 = (**(code **)(*plVar5 + 0x10))(plVar5,&local_38);
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 8))();
      }
      local_38 = (long *)0xffffffffffffffff;
      if ((uVar7 & 1) != 0) {
        if (*(int *)(param_1 + 0x1a0) != 0) {
          local_58 = &local_80;
          uStack_5d = 0;
          local_80 = &PTR_LAB_013f3cd8;
          local_70 = &LAB_010e779c;
          uStack_68 = 0;
          local_61 = 0;
          lStack_78 = param_1;
                    /* try { // try from 010e9218 to 010e921f has its CatchHandler @ 010e9360 */
          plVar4 = operator_new(0x48);
          *plVar4 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar4 + 1);
          *plVar4 = (long)&PTR_LAB_013ccaa8;
          plVar4[8] = 0;
          plVar4[4] = 0;
          plVar4[3] = 0;
          plVar4[6] = 0;
          plVar4[5] = 0;
          *(undefined8 *)((long)plVar4 + 0x37) = 0;
          if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 010e925c to 010e925f has its CatchHandler @ 010e9324 */
            lVar6 = (*(code *)(*local_58)[2])();
            plVar4[8] = lVar6;
          }
          uVar1 = *(undefined4 *)(param_1 + 0x1a0);
          plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_http.cpp";
          plVar4[2] = 0x7d200000030;
                    /* try { // try from 010e927c to 010e9283 has its CatchHandler @ 010e9334 */
          local_c8 = plVar4;
          FUN_010e44b0(param_1 + 0x3d0,&local_c8,uVar1);
          if (local_c8 != (long *)0x0) {
            (**(code **)(*local_c8 + 8))();
          }
          local_c8 = (long *)0xffffffffffffffff;
        }
        if (*(long *)(param_1 + 0x198) != 0) {
          uVar8 = *(undefined8 *)(param_1 + 0x398);
          uVar2 = (**(code **)(**(long **)(param_1 + 0x390) + 0x20))();
          (**(code **)**(undefined8 **)(param_1 + 0x198))
                    (*(undefined8 **)(param_1 + 0x198),uVar8,uVar2);
        }
        return 1;
      }
      uVar2 = FUN_0107e9fc(3);
      local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
      local_80 = (undefined **)0x28047c;
      uStack_b8 = 0;
      lStack_78 = 0x7ca00000030;
                    /* try { // try from 010e9308 to 010e931b has its CatchHandler @ 010e9368 */
      FUN_010e5868(param_1,3,uVar2,&local_80,&local_c0);
      ppuVar3 = &local_c0;
    }
    else {
      uVar2 = FUN_0107e9fc(2);
      local_90 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_80 = (undefined **)0x283358;
      local_88 = 0x7be00000030;
      lStack_78 = CONCAT44(lStack_78._4_4_,0x17);
      FUN_0121c414(apuStack_b0,&local_80);
                    /* try { // try from 010e8fb0 to 010e8fc7 has its CatchHandler @ 010e93e8 */
      FUN_010e5868(param_1,2,uVar2,&local_90,apuStack_b0);
      ppuVar3 = apuStack_b0;
    }
  }
  else {
    uVar2 = FUN_0107e9fc(2);
    local_90 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_80 = (undefined **)0x28334d;
    local_88 = 0x7b500000030;
    lStack_78 = CONCAT44(lStack_78._4_4_,10);
    FUN_0121c414(apuStack_a0,&local_80);
                    /* try { // try from 010e9014 to 010e902b has its CatchHandler @ 010e93f4 */
    FUN_010e5868(param_1,2,uVar2,&local_90,apuStack_a0);
    ppuVar3 = apuStack_a0;
  }
  FUN_0121c4d4(ppuVar3);
  return 0;
}

