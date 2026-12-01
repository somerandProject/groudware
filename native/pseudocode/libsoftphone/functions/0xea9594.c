// rea decompile_all
// name: FUN_00ea9594
// address: 0xea9594
// body: available
// range: 0xea9594-0xea9ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ea9d30) */
/* WARNING: Removing unreachable block (ram,0x00ea9d4c) */
/* WARNING: Removing unreachable block (ram,0x00ea9d58) */
/* WARNING: Removing unreachable block (ram,0x00ea9d60) */
/* WARNING: Removing unreachable block (ram,0x00ea9d7c) */
/* WARNING: Removing unreachable block (ram,0x00ea9d88) */
/* WARNING: Removing unreachable block (ram,0x00ea9d90) */
/* WARNING: Removing unreachable block (ram,0x00ea9dac) */
/* WARNING: Removing unreachable block (ram,0x00ea9db8) */
/* WARNING: Removing unreachable block (ram,0x00ea9dc0) */
/* WARNING: Removing unreachable block (ram,0x00ea9dd8) */

void FUN_00ea9594(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  long lVar10;
  void *pvVar11;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int *local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  int *local_50;
  undefined4 local_48;
  undefined4 local_28;
  undefined4 local_24;
  
  local_50 = (int *)0x28bc84;
  local_48 = 8;
  local_90 = (undefined1 *)FUN_0121b4a8(&local_50);
                    /* try { // try from 00ea95d0 to 00ea95db has its CatchHandler @ 00eaa06c */
  FUN_0122c578(auStack_80,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar9 = local_90 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar2 == 1) {
      operator_delete__(puVar9);
    }
  }
  lVar10 = *(long *)(param_1 + 0x308);
  if (lVar10 == 0) goto LAB_00ea9afc;
  local_88 = 0;
  local_90 = local_84;
  local_84[0] = 0;
  local_a0 = (int *)0x0;
  local_98 = 0;
                    /* try { // try from 00ea9628 to 00ea9633 has its CatchHandler @ 00ea9f0c */
  FUN_00cd8edc(lVar10,&local_a0);
  local_48 = 0xb;
  local_50 = (int *)0x2b8280;
                    /* try { // try from 00ea9648 to 00ea9653 has its CatchHandler @ 00ea9f08 */
  FUN_0121cc9c(&local_90,&local_50);
  if (((uint)local_98 == 0) || (*local_a0 != 0)) {
    local_48 = 4;
    local_50 = (int *)&DAT_002bf4b4;
                    /* try { // try from 00ea967c to 00ea9687 has its CatchHandler @ 00ea9efc */
    FUN_0121cc9c(&local_90,&local_50);
    if ((int)(uint)local_98 < 1) {
      uVar7 = 0;
      if ((uint)local_98 != 0) goto LAB_00ea96e0;
    }
    else {
      uVar7 = 0;
      uVar8 = (uint)local_98;
      do {
        uVar1 = uVar8 >> 1;
        if ((uint)local_a0[(int)(uVar1 + uVar7)] < 3) {
          uVar7 = uVar1 + uVar7 + 1;
          uVar1 = uVar8 + ~uVar1;
        }
        uVar8 = uVar1;
      } while (0 < (int)uVar1);
      if (uVar7 != (uint)local_98) {
LAB_00ea96e0:
        if (local_a0[(int)uVar7] == 3) goto LAB_00ea99a0;
      }
    }
    local_48 = 7;
    local_50 = (int *)0x294622;
                    /* try { // try from 00ea9704 to 00ea970f has its CatchHandler @ 00ea9ef8 */
    FUN_0121cc9c(&local_90,&local_50);
    if ((int)(uint)local_98 < 1) {
      uVar7 = 0;
      if ((uint)local_98 != 0) goto LAB_00ea9768;
    }
    else {
      uVar7 = 0;
      uVar8 = (uint)local_98;
      do {
        uVar1 = uVar8 >> 1;
        if ((uint)local_a0[(int)(uVar1 + uVar7)] < 10) {
          uVar7 = uVar1 + uVar7 + 1;
          uVar1 = uVar8 + ~uVar1;
        }
        uVar8 = uVar1;
      } while (0 < (int)uVar1);
      if (uVar7 != (uint)local_98) {
LAB_00ea9768:
        if (local_a0[(int)uVar7] == 10) goto LAB_00ea99a0;
      }
    }
    local_48 = 0xc;
    local_50 = (int *)0x29d525;
                    /* try { // try from 00ea978c to 00ea9797 has its CatchHandler @ 00ea9ef4 */
    FUN_0121cc9c(&local_90,&local_50);
    if ((int)(uint)local_98 < 1) {
      uVar7 = 0;
      if ((uint)local_98 != 0) goto LAB_00ea97f0;
    }
    else {
      uVar7 = 0;
      uVar8 = (uint)local_98;
      do {
        uVar1 = uVar8 >> 1;
        if ((uint)local_a0[(int)(uVar1 + uVar7)] < 0xb) {
          uVar7 = uVar1 + uVar7 + 1;
          uVar1 = uVar8 + ~uVar1;
        }
        uVar8 = uVar1;
      } while (0 < (int)uVar1);
      if (uVar7 != (uint)local_98) {
LAB_00ea97f0:
        if (local_a0[(int)uVar7] == 0xb) goto LAB_00ea99a0;
      }
    }
    local_48 = 0xb;
    local_50 = (int *)0x289144;
                    /* try { // try from 00ea9814 to 00ea981f has its CatchHandler @ 00ea9eec */
    FUN_0121cc9c(&local_90,&local_50);
    if ((int)(uint)local_98 < 1) {
      uVar7 = 0;
      if ((uint)local_98 != 0) goto LAB_00ea9878;
    }
    else {
      uVar7 = 0;
      uVar8 = (uint)local_98;
      do {
        uVar1 = uVar8 >> 1;
        if ((uint)local_a0[(int)(uVar1 + uVar7)] < 0xc) {
          uVar7 = uVar1 + uVar7 + 1;
          uVar1 = uVar8 + ~uVar1;
        }
        uVar8 = uVar1;
      } while (0 < (int)uVar1);
      if (uVar7 != (uint)local_98) {
LAB_00ea9878:
        if (local_a0[(int)uVar7] == 0xc) goto LAB_00ea99a0;
      }
    }
    local_48 = 0xc;
    local_50 = (int *)0x279cef;
                    /* try { // try from 00ea989c to 00ea98a7 has its CatchHandler @ 00ea9ee8 */
    FUN_0121cc9c(&local_90,&local_50);
    local_24 = 0xf;
                    /* try { // try from 00ea98b0 to 00ea98bb has its CatchHandler @ 00ea9ee4 */
    uVar3 = FUN_00eaa0d8(&local_a0,&local_24);
    if ((uVar3 & 1) != 0) goto LAB_00ea99a0;
    local_48 = 8;
    local_50 = (int *)0x28eef7;
                    /* try { // try from 00ea98d4 to 00ea98df has its CatchHandler @ 00ea9ee0 */
    FUN_0121cc9c(&local_90,&local_50);
    local_28 = 0x11;
                    /* try { // try from 00ea98e8 to 00ea98f3 has its CatchHandler @ 00ea9edc */
    uVar3 = FUN_00eaa0d8(&local_a0,&local_28);
    if ((uVar3 & 1) != 0) goto LAB_00ea99a0;
    local_48 = 9;
    local_50 = (int *)0x29756c;
                    /* try { // try from 00ea990c to 00ea9917 has its CatchHandler @ 00ea9ed8 */
    FUN_0121cc9c(&local_90,&local_50);
    local_a4 = 0x12;
                    /* try { // try from 00ea9920 to 00ea992b has its CatchHandler @ 00ea9ed4 */
    uVar3 = FUN_00eaa0d8(&local_a0,&local_a4);
    if ((uVar3 & 1) != 0) goto LAB_00ea99a0;
    local_48 = 8;
    local_50 = (int *)0x2c45b3;
                    /* try { // try from 00ea9944 to 00ea994f has its CatchHandler @ 00ea9ed0 */
    FUN_0121cc9c(&local_90,&local_50);
    local_a8 = 0x13;
                    /* try { // try from 00ea9958 to 00ea9963 has its CatchHandler @ 00ea9ecc */
    uVar3 = FUN_00eaa0d8(&local_a0,&local_a8);
    if ((uVar3 & 1) != 0) goto LAB_00ea99a0;
    local_48 = 7;
    local_50 = (int *)0x270ca6;
                    /* try { // try from 00ea997c to 00ea9987 has its CatchHandler @ 00ea9ec8 */
    FUN_0121cc9c(&local_90,&local_50);
    local_ac = 0x19;
                    /* try { // try from 00ea9990 to 00ea999b has its CatchHandler @ 00ea9ec4 */
    uVar3 = FUN_00eaa0d8(&local_a0,&local_ac);
    if ((uVar3 & 1) != 0) goto LAB_00ea99a0;
    local_88 = 0;
    *local_90 = 0;
    if ((int)(uint)local_98 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      uVar8 = (uint)local_98;
      do {
        uVar1 = uVar8 >> 1;
        if (local_a0[(int)(uVar1 + uVar7)] == 0) {
          uVar7 = uVar1 + uVar7 + 1;
          uVar1 = uVar8 + ~uVar1;
        }
        uVar8 = uVar1;
      } while (0 < (int)uVar1);
    }
    if ((uVar7 != (uint)local_98) && (local_a0[(int)uVar7] == 1)) {
      local_c8 = 4;
      local_d0 = &DAT_002a3647;
                    /* try { // try from 00ea9e98 to 00ea9ebb has its CatchHandler @ 00ea9ec0 */
      lVar4 = FUN_0081a9b4(auStack_70,&local_d0);
      local_48 = 4;
      local_50 = (int *)&DAT_0026df86;
      uVar5 = FUN_0121b4a8(&local_50);
      goto LAB_00ea99e4;
    }
  }
  else {
LAB_00ea99a0:
    local_b8 = 4;
    local_c0 = &DAT_002a3647;
                    /* try { // try from 00ea99bc to 00ea99e3 has its CatchHandler @ 00eaa0b4 */
    lVar4 = FUN_0081a9b4(auStack_70,&local_c0);
    local_50 = (int *)&DAT_00276451;
    local_48 = 3;
    uVar5 = FUN_0121b4a8(&local_50);
LAB_00ea99e4:
    lVar6 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar6 + -4) != 0) {
      pvVar11 = (void *)(lVar6 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar2 == 1) {
        operator_delete__(pvVar11);
      }
    }
  }
  uVar7 = local_98._4_4_;
  lVar4 = (long)(int)local_98._4_4_;
  local_98 = (ulong)local_98._4_4_ << 0x20;
  if (uVar7 != 0) {
    memset(local_a0,0,lVar4 << 2);
  }
  if (local_a0 != (int *)0x0) {
    operator_delete__(local_a0);
  }
                    /* try { // try from 00ea9a3c to 00ea9a47 has its CatchHandler @ 00ea9f00 */
  FUN_00cd8f9c(&local_a0,lVar10);
  if ((uint)local_98 == 0) {
                    /* try { // try from 00ea9a50 to 00ea9a63 has its CatchHandler @ 00ea9ef0 */
    FUN_0121cbc8(&local_a0,&local_90,0,0x7fffffff);
    if ((uint)local_98 != 0) goto LAB_00ea9a6c;
  }
  else {
LAB_00ea9a6c:
    local_d8 = 6;
    local_e0 = "status";
                    /* try { // try from 00ea9a88 to 00ea9abb has its CatchHandler @ 00eaa0a4 */
    lVar10 = FUN_0081a9b4(auStack_70,&local_e0);
    local_50 = &DAT_002bc31a;
    if (local_a0 != (int *)0x0) {
      local_50 = local_a0;
    }
    local_48 = (uint)local_98;
    uVar5 = FUN_0121b4a8(&local_50);
    lVar4 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar5;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar11 = (void *)(lVar4 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar2 == 1) {
        operator_delete__(pvVar11);
      }
    }
  }
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_90);
LAB_00ea9afc:
  local_48 = 1;
  local_50 = (int *)&DAT_002ab26f;
                    /* try { // try from 00ea9b10 to 00ea9b17 has its CatchHandler @ 00eaa064 */
  local_90 = (undefined1 *)FUN_0121b4a8(&local_50);
                    /* try { // try from 00ea9b24 to 00ea9b2f has its CatchHandler @ 00eaa04c */
  lVar10 = FUN_0122afdc(auStack_70,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar9 = local_90 + -8;
    iVar2 = FUN_013a0a00(0xffffffff,puVar9);
    if (iVar2 == 1) {
      operator_delete__(puVar9);
    }
  }
  local_48 = 0x1f;
  local_50 = (int *)0x2a934d;
                    /* try { // try from 00ea9b74 to 00ea9b7b has its CatchHandler @ 00eaa048 */
  uVar5 = FUN_0121b4a8(&local_50);
  lVar10 = lVar10 + 0x20;
  local_48 = 5;
  local_50 = (int *)0x2936de;
                    /* try { // try from 00ea9b98 to 00ea9ba3 has its CatchHandler @ 00eaa014 */
  lVar4 = FUN_008ad5b4(lVar10,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar11 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar2 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_48 = 0x27;
  local_50 = (int *)0x2a07d1;
                    /* try { // try from 00ea9be8 to 00ea9bef has its CatchHandler @ 00eaa000 */
  uVar5 = FUN_0121b4a8(&local_50);
  local_50 = (int *)&DAT_00297576;
  local_48 = 4;
                    /* try { // try from 00ea9c08 to 00ea9c13 has its CatchHandler @ 00ea9fc0 */
  lVar4 = FUN_008ad5b4(lVar10,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar11 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar2 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_48 = 3;
  local_50 = (int *)&DAT_00282e39;
                    /* try { // try from 00ea9c58 to 00ea9c5f has its CatchHandler @ 00ea9fac */
  uVar5 = FUN_0121b4a8(&local_50);
  local_48 = 3;
  local_50 = (int *)&DAT_002c16b6;
                    /* try { // try from 00ea9c74 to 00ea9c7f has its CatchHandler @ 00ea9f68 */
  lVar4 = FUN_008ad5b4(lVar10,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar5;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar11 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar2 == 1) {
      operator_delete__(pvVar11);
    }
  }
  local_48 = 0x11;
  local_50 = (int *)0x2bb942;
                    /* try { // try from 00ea9cc4 to 00ea9ccb has its CatchHandler @ 00ea9f54 */
  uVar5 = FUN_0121b4a8(&local_50);
  local_50 = (int *)&DAT_002a9396;
  local_48 = 3;
                    /* try { // try from 00ea9ce4 to 00ea9cef has its CatchHandler @ 00ea9f14 */
  lVar10 = FUN_008ad5b4(lVar10,&local_50);
  lVar4 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar5;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar11 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar2 == 1) {
      operator_delete__(pvVar11);
    }
  }
                    /* try { // try from 00ea9de8 to 00ea9def has its CatchHandler @ 00ea9f10 */
  FUN_00e96124(*(undefined8 *)(param_1 + 8),auStack_80);
  FUN_0122c6f4(auStack_80);
  return;
}

