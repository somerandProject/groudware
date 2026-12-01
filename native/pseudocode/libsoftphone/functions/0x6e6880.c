// rea decompile_all
// name: FUN_006e6880
// address: 0x6e6880
// body: available
// range: 0x6e6880-0x6e70bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006e6880(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined ***pppuVar3;
  undefined **ppuVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined **local_168;
  undefined **local_160;
  undefined **local_158;
  undefined8 *puStack_150;
  undefined **local_148;
  long local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined **local_128;
  undefined8 *puStack_120;
  undefined **local_118;
  ulong local_110;
  undefined1 auStack_108 [8];
  undefined8 *local_100;
  undefined1 auStack_f0 [16];
  undefined **local_e0;
  undefined **ppuStack_d8;
  undefined **local_d0;
  undefined8 *local_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined1 auStack_a8 [16];
  undefined **local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80;
  undefined **local_78;
  ulong local_70;
  
  if (*(int *)(param_2 + 1) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 1));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)*param_2 != (undefined **)0x0) {
      local_78 = (undefined **)*param_2;
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130._4_4_ << 0x20);
                    /* try { // try from 006e6904 to 006e6913 has its CatchHandler @ 006e70d8 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6970 to 006e697b has its CatchHandler @ 006e7110 */
  FUN_00653c44(param_1 + 0x18,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 0x15) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 0x15));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[0x14] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[0x14];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e69c0 to 006e69cf has its CatchHandler @ 006e70d4 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6a2c to 006e6a37 has its CatchHandler @ 006e710c */
  FUN_00653c44(param_1 + 0x28,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 3) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 3));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[2] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[2];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e6a7c to 006e6a8b has its CatchHandler @ 006e70d0 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6ae8 to 006e6af3 has its CatchHandler @ 006e7108 */
  FUN_00653c44(param_1 + 0x38,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 0xb) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 0xb));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[10] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[10];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e6b38 to 006e6b47 has its CatchHandler @ 006e70cc */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6ba4 to 006e6baf has its CatchHandler @ 006e7104 */
  FUN_00653c44(param_1 + 0x68,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 5) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 5));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[4] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[4];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e6bf4 to 006e6c03 has its CatchHandler @ 006e70c8 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6c60 to 006e6c6b has its CatchHandler @ 006e7100 */
  FUN_00653c44(param_1 + 0x48,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 7) == 0) {
    local_138 = (undefined **)0x0;
    FUN_006748d8(&local_e0,&local_138);
  }
  else {
    FUN_006749c0(&local_e0,param_2 + 6);
  }
                    /* try { // try from 006e6ca8 to 006e6cb3 has its CatchHandler @ 006e70f0 */
  FUN_006ea7a8(param_1 + 0x58,&local_e0);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  if (*(int *)(param_2 + 0xd) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 0xd));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[0xc] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[0xc];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e6cf8 to 006e6d07 has its CatchHandler @ 006e70c4 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_d0 = (undefined **)&DAT_013a97e0;
    local_168 = &PTR_FUN_013a9c00;
    local_b8 = local_160;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6d64 to 006e6d6f has its CatchHandler @ 006e70ec */
  FUN_00653c44(param_1 + 0x78,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 0xf) == 0) {
    local_138 = &PTR_FUN_013a97c0;
    local_130 = (undefined **)0x0;
    pppuVar3 = &local_138;
    local_b8 = (undefined **)0x0;
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,*(int *)(param_2 + 0xf));
    local_78 = (undefined **)&DAT_002bc31a;
    if ((undefined **)param_2[0xe] != (undefined **)0x0) {
      local_78 = (undefined **)param_2[0xe];
    }
    uVar2 = FUN_012cc900(&local_78);
    local_168 = &PTR_FUN_013a97c0;
    local_160 = (undefined **)0x0;
    local_138 = (undefined **)0x0;
    local_130 = (undefined **)((ulong)local_130 & 0xffffffff00000000);
                    /* try { // try from 006e6db4 to 006e6dc3 has its CatchHandler @ 006e70c0 */
    FUN_0126c7c8(&local_168,uVar2,&local_138,3);
    local_b8 = local_160;
    local_168 = &PTR_FUN_013a9c00;
    if (local_160 != (undefined **)0x0) {
      *(int *)((long)local_160 + 4) = *(int *)((long)local_160 + 4) + 1;
    }
    pppuVar3 = &local_168;
  }
  local_c0 = &PTR_FUN_013a97c0;
  local_c8 = &DAT_014a30c8;
  FUN_0126cb58(pppuVar3);
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e6e20 to 006e6e2b has its CatchHandler @ 006e70e8 */
  FUN_00653c44(param_1 + 0x88,&local_e0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  if (*(int *)(param_2 + 0x11) == 0) {
    local_138 = (undefined **)0x0;
    FUN_0067ab3c(&local_e0,&local_138);
  }
  else {
    FUN_0067ace0(&local_e0,param_2 + 0x10);
  }
                    /* try { // try from 006e6e68 to 006e6e73 has its CatchHandler @ 006e70e4 */
  FUN_006ea898(param_1 + 0x98,&local_e0);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  if (0 < *(int *)(param_2 + 0x17)) {
    FUN_012db8b0(&local_e0);
    if (0 < *(int *)(param_2 + 0x17)) {
      lVar8 = 0;
      lVar5 = 0;
      do {
        lVar7 = param_2[0x16];
        puVar1 = (undefined8 *)(lVar7 + lVar8);
        ppuVar4 = (undefined **)*puVar1;
        local_88 = (undefined **)&DAT_002bc31a;
        if (ppuVar4 != (undefined **)0x0) {
          local_88 = ppuVar4;
        }
        puVar6 = local_e0[-4];
        local_80 = CONCAT44(local_80._4_4_,*(undefined4 *)(puVar1 + 1));
                    /* try { // try from 006e6efc to 006e6f07 has its CatchHandler @ 006e716c */
        uVar2 = FUN_012cc900(&local_88);
        local_78 = &PTR_FUN_013a97c0;
        local_70 = 0;
        local_168 = (undefined **)0x0;
        local_160 = (undefined **)((ulong)local_160 & 0xffffffff00000000);
                    /* try { // try from 006e6f14 to 006e6f23 has its CatchHandler @ 006e715c */
        FUN_0126c7c8(&local_78,uVar2,&local_168,3);
        local_78 = &PTR_FUN_013a9c00;
        local_128 = (undefined **)&DAT_013a97e0;
        puStack_120 = &DAT_014a30c8;
        local_110 = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_118 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_78);
        lVar7 = lVar7 + lVar8;
        local_138 = &PTR_LAB_013a9b88;
        local_130 = &PTR_LAB_013a9bb8;
        local_128 = &PTR_LAB_013a9be0;
        ppuVar4 = *(undefined ***)(lVar7 + 0x18);
        local_90 = *(undefined4 *)(lVar7 + 0x20);
        local_98 = (undefined **)&DAT_002bc31a;
        if (ppuVar4 != (undefined **)0x0) {
          local_98 = ppuVar4;
        }
                    /* try { // try from 006e6f9c to 006e6fa7 has its CatchHandler @ 006e7140 */
        uVar2 = FUN_012cc900(&local_98);
        local_88 = &PTR_FUN_013a97c0;
        local_80 = 0;
        local_78 = (undefined **)0x0;
        local_70 = local_70 & 0xffffffff00000000;
                    /* try { // try from 006e6fb4 to 006e6fcb has its CatchHandler @ 006e7130 */
        FUN_0126c7c8(&local_88,uVar2,&local_78,3);
        local_158 = (undefined **)&DAT_013a97e0;
        puStack_150 = &DAT_014a30c8;
        local_88 = &PTR_FUN_013a9c00;
        local_140 = local_80;
        if (local_80 != 0) {
          *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
        }
        local_148 = &PTR_FUN_013a97c0;
        FUN_0126cb58(&local_88);
        local_168 = &PTR_LAB_013a9b88;
        local_160 = &PTR_LAB_013a9bb8;
        local_158 = &PTR_LAB_013a9be0;
                    /* try { // try from 006e7024 to 006e7037 has its CatchHandler @ 006e7120 */
        FUN_012df104(auStack_108,(undefined *)((long)&local_e0 + (long)puVar6),&local_138,&local_168
                    );
        local_100 = &DAT_013a97e0;
        FUN_0126cb58(auStack_f0);
        local_158 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_148);
        local_128 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_118);
        lVar5 = lVar5 + 1;
        lVar8 = lVar8 + 0x28;
      } while (lVar5 < *(int *)(param_2 + 0x17));
    }
                    /* try { // try from 006e7080 to 006e708b has its CatchHandler @ 006e70bc */
    FUN_006ea988(param_1 + 8,&local_e0);
    local_d0 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_c0);
  }
  return param_1;
}

