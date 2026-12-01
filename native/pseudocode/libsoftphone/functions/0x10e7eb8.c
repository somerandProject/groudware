// rea decompile_all
// name: FUN_010e7eb8
// address: 0x10e7eb8
// body: available
// range: 0x10e7eb8-0x10e823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010e7eb8(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *local_d8;
  undefined1 auStack_d0 [16];
  undefined **local_c0;
  undefined8 *puStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  undefined ***local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  undefined **local_60;
  undefined8 *puStack_58;
  undefined1 *local_50;
  undefined7 uStack_48;
  undefined4 uStack_41;
  undefined4 uStack_3d;
  undefined ***local_38;
  
  if (*(int *)(param_1 + 0x48) == 2) {
    if (param_1[0x76] == 0) {
      plVar4 = operator_new(0x50);
      plVar5 = *(long **)(param_2 + 0x28);
      local_38 = (undefined ***)0x0;
      puStack_58 = (undefined8 *)0x0;
      local_60 = (undefined **)0x0;
      uStack_48 = 0;
      local_50 = (undefined1 *)0x0;
      uStack_41 = 0;
      uStack_3d = 0;
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 010e7ffc to 010e8003 has its CatchHandler @ 010e82b4 */
        local_38 = (undefined ***)(**(code **)(*plVar5 + 8))(plVar5,&local_60);
      }
      *plVar4 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar4 + 1);
      plVar4[3] = (long)param_1;
      plVar4[9] = 0;
      *plVar4 = (long)&PTR_LAB_013f3cb0;
      plVar4[5] = 0;
      plVar4[4] = 0;
      plVar4[7] = 0;
      plVar4[6] = 0;
      *(undefined8 *)((long)plVar4 + 0x3f) = 0;
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 010e8054 to 010e8057 has its CatchHandler @ 010e82a4 */
        lVar6 = (**(code **)((long)*local_38 + 8))();
        plVar4[9] = lVar6;
        if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 010e8070 to 010e8077 has its CatchHandler @ 010e8290 */
          (**(code **)((long)*local_38 + 0x18))(local_38,&local_60);
        }
      }
      plVar5 = (long *)param_1[0x76];
      param_1[0x76] = plVar4;
      if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
      }
      local_a0 = 0;
      uStack_9c = 0;
      local_c0 = &PTR_LAB_013f3d18;
      local_98 = &local_c0;
      local_b0 = &LAB_010e82fc;
      uStack_a8 = 0;
                    /* try { // try from 010e80c8 to 010e80cf has its CatchHandler @ 010e82c8 */
      puStack_b8 = param_1;
      uVar7 = FUN_010ac7c0(*param_1,*(undefined4 *)(param_1 + 0x35),&local_c0);
      if (local_98 != (undefined ***)0x0) {
                    /* try { // try from 010e80e4 to 010e80eb has its CatchHandler @ 010e82a0 */
        (*(code *)(*local_98)[3])(local_98,&local_c0);
        local_98 = (undefined ***)0x0;
      }
      if ((uVar7 & 1) == 0) {
        uVar2 = FUN_0107e9fc(3);
        local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
        local_60 = (undefined **)0x274558;
        local_68 = 0x72c00000030;
        puStack_58 = (undefined8 *)CONCAT44(puStack_58._4_4_,0x18);
        FUN_0121c414(auStack_d0,&local_60);
                    /* try { // try from 010e8208 to 010e821f has its CatchHandler @ 010e8294 */
        FUN_010e5868(param_1,3,uVar2,&local_70,auStack_d0);
        FUN_0121c4d4(auStack_d0);
        FUN_0109f158(param_1 + 0x74);
        return 0;
      }
      if (*(int *)(param_1 + 0x34) == 0) {
        return 1;
      }
      uStack_3d = 0;
      local_60 = &PTR_LAB_013f3cd8;
      local_38 = &local_60;
      local_50 = &LAB_010e779c;
      uStack_48 = 0;
      uStack_41 = 0;
      puStack_58 = param_1;
                    /* try { // try from 010e8124 to 010e812b has its CatchHandler @ 010e827c */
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
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 010e8170 to 010e8173 has its CatchHandler @ 010e8240 */
        lVar6 = (*(code *)(*local_38)[2])();
        plVar4[8] = lVar6;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      plVar4[1] = (long)"/builds/master/acrobits/ali/src/ali_net_http.cpp";
      plVar4[2] = 0x73600000030;
                    /* try { // try from 010e8198 to 010e819f has its CatchHandler @ 010e8250 */
      local_d8 = plVar4;
      FUN_010e44b0(param_1 + 0x7a,&local_d8,uVar1);
      if (local_d8 != (long *)0x0) {
        (**(code **)(*local_d8 + 8))();
      }
      return 1;
    }
    uVar2 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = (undefined **)0x283358;
    local_68 = 0x72000000030;
    puStack_58 = (undefined8 *)CONCAT44(puStack_58._4_4_,0x17);
    FUN_0121c414(auStack_90,&local_60);
                    /* try { // try from 010e7f28 to 010e7f3f has its CatchHandler @ 010e82dc */
    FUN_010e5868(param_1,2,uVar2,&local_70,auStack_90);
    puVar3 = auStack_90;
  }
  else {
    uVar2 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = (undefined **)0x28334d;
    local_68 = 0x71700000030;
    puStack_58 = (undefined8 *)CONCAT44(puStack_58._4_4_,10);
    FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 010e7f8c to 010e7fa3 has its CatchHandler @ 010e82e8 */
    FUN_010e5868(param_1,2,uVar2,&local_70,auStack_80);
    puVar3 = auStack_80;
  }
  FUN_0121c4d4(puVar3);
  return 0;
}

