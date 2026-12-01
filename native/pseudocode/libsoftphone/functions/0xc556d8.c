// rea decompile_all
// name: FUN_00c556d8
// address: 0xc556d8
// body: available
// range: 0xc556d8-0xc55be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c556d8(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  long local_168;
  undefined8 *local_160;
  undefined1 auStack_150 [16];
  undefined **local_140;
  undefined **local_138;
  undefined8 *local_130;
  undefined **local_128;
  undefined8 *local_120;
  undefined **local_118;
  undefined **local_110;
  undefined8 *local_108;
  undefined **local_100;
  undefined8 *local_f8 [2];
  long local_e8;
  undefined8 *local_e0;
  long alStack_d0 [3];
  undefined8 *local_b8;
  long alStack_a8 [2];
  long local_98 [2];
  undefined8 *local_88;
  undefined1 auStack_78 [24];
  
  FUN_012d9814(local_98);
                    /* try { // try from 00c55704 to 00c5570f has its CatchHandler @ 00c55c24 */
  FUN_0073f1f4(alStack_d0 + 2,param_2);
                    /* try { // try from 00c55710 to 00c5571b has its CatchHandler @ 00c55c1c */
  FUN_0073eb3c(&local_e8,param_2);
                    /* try { // try from 00c5571c to 00c55723 has its CatchHandler @ 00c55c14 */
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_110 = *(undefined ***)((long)alStack_d0 + *(long *)(local_e8 + -0x18));
  if (local_110 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_110[1];
    *(int *)((long)local_110 + 4) = *(int *)((long)local_110 + 4) + 1;
  }
  local_118 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c55770 to 00c55773 has its CatchHandler @ 00c55c08 */
  iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar6);
  FUN_0126cb58(&local_118);
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
      lVar3 = *(long *)(local_98[0] + -0x28);
                    /* try { // try from 00c557b4 to 00c557c3 has its CatchHandler @ 00c55c7c */
      FUN_00c56244(&local_140,&local_e8,iVar7);
      local_108 = &DAT_0143d8e0;
      local_f8[0] = local_138;
      if (local_138 != (undefined **)0x0) {
        *(int *)((long)local_138 + 4) = *(int *)((long)local_138 + 4) + 1;
      }
      local_100 = &PTR_FUN_013a97c0;
      local_118 = &PTR_LAB_013b8a58;
      local_110 = &PTR_LAB_013b8a80;
      FUN_0126cb58(&local_140);
                    /* try { // try from 00c55800 to 00c55807 has its CatchHandler @ 00c55c6c */
      FUN_012d9e98((long)local_98 + lVar3,&local_118);
      local_110 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_100);
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
                    /* try { // try from 00c55820 to 00c55827 has its CatchHandler @ 00c55c00 */
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_110 = *(undefined ***)((long)alStack_a8 + *(long *)(alStack_d0[2] + -0x18));
  if (local_110 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_110[1];
    *(int *)((long)local_110 + 4) = *(int *)((long)local_110 + 4) + 1;
  }
  local_118 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c5586c to 00c5586f has its CatchHandler @ 00c55bfc */
  iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar6);
  FUN_0126cb58(&local_118);
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
                    /* try { // try from 00c55898 to 00c558a7 has its CatchHandler @ 00c55c64 */
      FUN_00c56360(&local_140,alStack_d0 + 2,iVar7);
                    /* try { // try from 00c558a8 to 00c558b3 has its CatchHandler @ 00c55c58 */
      FUN_00736da8(&local_118,&local_140);
      FUN_0126cb58(&local_140);
                    /* try { // try from 00c558c8 to 00c558cf has its CatchHandler @ 00c55c54 */
      FUN_012f7dd4(&local_118,(long)local_98 + *(long *)(local_98[0] + -0x20));
      local_110 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_100);
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
                    /* try { // try from 00c558e8 to 00c558ef has its CatchHandler @ 00c55bf4 */
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_110 = *(undefined ***)((long)alStack_a8 + *(long *)(alStack_d0[2] + -0x18));
  if (local_110 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_110[1];
    *(int *)((long)local_110 + 4) = *(int *)((long)local_110 + 4) + 1;
  }
  local_118 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c55934 to 00c55937 has its CatchHandler @ 00c55bf0 */
  iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar6);
  FUN_0126cb58(&local_118);
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
      lVar3 = *(long *)(local_98[0] + -0x28);
                    /* try { // try from 00c55968 to 00c55977 has its CatchHandler @ 00c55c4c */
      FUN_00c56360(&local_140,alStack_d0 + 2,iVar7);
                    /* try { // try from 00c55978 to 00c55983 has its CatchHandler @ 00c55c48 */
      FUN_00736da8(&local_118,&local_140);
      FUN_0126cb58(&local_140);
                    /* try { // try from 00c55990 to 00c55997 has its CatchHandler @ 00c55c44 */
      FUN_012d9e98((long)local_98 + lVar3,&local_118);
      local_110 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_100);
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
                    /* try { // try from 00c559b0 to 00c559b7 has its CatchHandler @ 00c55be8 */
  lVar3 = FUN_012e19c8(1);
  plVar4 = *(long **)(lVar3 + 8);
  local_110 = *(undefined ***)((long)alStack_d0 + *(long *)(local_e8 + -0x18));
  if (local_110 == (undefined **)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)((long)local_110 + 8);
    *(int *)((long)local_110 + 4) = *(int *)((long)local_110 + 4) + 1;
  }
  local_118 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00c559fc to 00c559ff has its CatchHandler @ 00c55be4 */
  iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar6);
  FUN_0126cb58(&local_118);
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
                    /* try { // try from 00c55a40 to 00c55a47 has its CatchHandler @ 00c55c3c */
      FUN_012d9814(&local_118);
                    /* try { // try from 00c55a48 to 00c55a57 has its CatchHandler @ 00c55c34 */
      FUN_00c56244(&local_168,&local_e8,iVar7);
      local_120 = local_160;
      local_130 = &DAT_0143d8e0;
      if (local_160 != (undefined8 *)0x0) {
        *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
      }
      local_128 = &PTR_FUN_013a97c0;
      local_140 = &PTR_LAB_013b8a58;
      local_138 = &PTR_LAB_013b8a80;
      FUN_0126cb58(&local_168);
                    /* try { // try from 00c55aac to 00c55aaf has its CatchHandler @ 00c55c30 */
      iVar2 = FUN_012da08c((long)local_98 + *(long *)(local_98[0] + -0x28));
      if (iVar2 != 0) {
        iVar8 = 0;
        do {
                    /* try { // try from 00c55ae4 to 00c55aef has its CatchHandler @ 00c55ca0 */
          FUN_012dce40(&local_168,(long)local_98 + *(long *)(local_98[0] + -0x20),iVar8);
                    /* try { // try from 00c55b08 to 00c55b0b has its CatchHandler @ 00c55c8c */
          uVar5 = FUN_0127a670(auStack_150 + *(long *)(local_168 + -0x18) + -0x18,
                               auStack_150 + (long)(local_140[-3] + 0x10));
          local_160 = &DAT_013a97e0;
          FUN_0126cb58(auStack_150);
          if ((uVar5 & 1) == 0) {
            puVar9 = local_118[-5];
                    /* try { // try from 00c55b34 to 00c55b3f has its CatchHandler @ 00c55c88 */
            FUN_012dce40(&local_168,(long)local_98 + *(long *)(local_98[0] + -0x20),iVar8);
                    /* try { // try from 00c55b44 to 00c55b4b has its CatchHandler @ 00c55c84 */
            FUN_012d9e98((undefined *)((long)local_f8 + (long)(puVar9 + -0x20)),&local_168);
            local_160 = &DAT_013a97e0;
            FUN_0126cb58(auStack_150);
          }
          iVar8 = iVar8 + 1;
        } while (iVar2 != iVar8);
      }
                    /* try { // try from 00c55b5c to 00c55b63 has its CatchHandler @ 00c55c2c */
      FUN_012fa00c(&local_140,(undefined *)((long)local_f8 + (long)(local_118[-4] + -0x20)));
      local_138 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_128);
      local_108 = &DAT_013a97e0;
      FUN_0126cb58(local_f8);
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar1);
  }
  local_e0 = &DAT_013a97e0;
  FUN_0126cb58(alStack_d0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(alStack_a8);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
  return;
}

