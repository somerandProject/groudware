// rea decompile_all
// name: FUN_00c1661c
// address: 0xc1661c
// body: available
// range: 0xc1661c-0xc16eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c1661c(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  undefined1 auStack_128 [16];
  void *local_118;
  undefined8 local_110;
  ulong local_108;
  undefined8 uStack_100;
  char *local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [8];
  byte local_cc [4];
  undefined2 local_c8 [2];
  ushort local_c4 [2];
  undefined1 auStack_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined8 local_98;
  char *local_90;
  undefined8 uStack_88;
  int local_68;
  ushort local_64 [2];
  
  FUN_0121c350(auStack_c0,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c16668 to 00c16673 has its CatchHandler @ 00c16f74 */
  FUN_0078413c(&local_b0,param_1 + 0x100);
  uStack_88 = 9;
  local_90 = "alpha.idx";
                    /* try { // try from 00c16684 to 00c1668f has its CatchHandler @ 00c16f64 */
  FUN_00963450(auStack_c0,&local_90);
  local_108 = (long)&uStack_100 + 4;
  uStack_100 = (ulong)uStack_100._5_3_ << 0x28;
  FUN_0121c688(&local_108,auStack_c0);
  local_f0 = (undefined1 *)local_a8;
  local_f8 = local_b0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_a0 = (char *)((long)&local_98 + 4);
  local_98 = 0;
                    /* try { // try from 00c166d4 to 00c166df has its CatchHandler @ 00c16f40 */
  FUN_010816cc(&local_108,&local_a0,(ulong)local_f0 & 0xffffffff);
  local_90 = "";
  if (local_a0 != (char *)0x0) {
    local_90 = local_a0;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(undefined4)local_98);
                    /* try { // try from 00c16700 to 00c16713 has its CatchHandler @ 00c16f3c */
  FUN_01233ffc(&local_68,&local_90,0x16,0);
  FUN_0121c4d4(&local_a0);
  if ((int)local_f0 != 0) {
    iVar2 = (int)local_f0 + -1;
    local_f0 = (undefined1 *)CONCAT44(local_f0._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_f8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_f0;
      local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
      local_f0 = (undefined1 *)CONCAT44(local_f0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_f8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_f0._4_4_ != 0) {
    memset(local_f8,0,(long)local_f0._4_4_ << 4);
  }
  if (local_f8 != (void *)0x0) {
    operator_delete__(local_f8);
  }
  local_f8 = (char *)0xffffffffffffffff;
  local_f0 = (undefined1 *)0x3fffffff7fffffff;
  FUN_0121c4d4(&local_108);
  if ((int)local_a8 != 0) {
    iVar2 = (int)local_a8 + -1;
    local_a8 = CONCAT44(local_a8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_b0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_a8;
      local_a8._4_4_ = (int)(local_a8 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_b0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 4);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  local_a8 = 0x3fffffff7fffffff;
  local_b0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_c0);
  if (local_68 < 0) {
    bVar1 = false;
  }
  else {
    if (*(int *)(param_1 + 0x118) != 0) {
      iVar2 = *(int *)(param_1 + 0x118) + -1;
      lVar4 = *(long *)(param_1 + 0x110) + (long)iVar2 * 0x38;
      *(int *)(param_1 + 0x118) = iVar2;
      FUN_0121c4d4(lVar4 + 0x28);
      FUN_0121c4d4(lVar4 + 0x18);
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar4 = (long)*(int *)(param_1 + 0x118) + -1;
        lVar5 = *(long *)(param_1 + 0x110) + lVar4 * 0x38;
        *(int *)(param_1 + 0x118) = (int)lVar4;
        FUN_0121c4d4(lVar5 + 0x28);
        FUN_0121c4d4(lVar5 + 0x18);
      }
    }
    while( true ) {
      local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16918 to 00c16927 has its CatchHandler @ 00c16fac */
      iVar2 = FUN_01233ce8(&local_108,local_64,2);
      if (iVar2 != 2) break;
      local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16938 to 00c16947 has its CatchHandler @ 00c16fa4 */
      iVar2 = FUN_01233ce8(&local_108,local_c4,2);
      if (iVar2 != 2) {
LAB_00c16ab8:
        bVar1 = false;
        goto LAB_00c16ac4;
      }
      local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16958 to 00c16967 has its CatchHandler @ 00c16f9c */
      iVar2 = FUN_01233ce8(&local_108,local_c8,2);
      if (iVar2 != 2) goto LAB_00c16ab8;
      local_f8 = (char *)0x0;
      local_e8 = 0;
      local_e4[0] = 0;
      local_d8 = 0;
      local_108 = (ulong)(uint)~(-1 << (ulong)(local_64[0] & 0x1f)) & (ulong)local_c4[0] |
                  (ulong)local_64[0] << 0x20;
      local_d4[0] = 0;
      uStack_100 = CONCAT62(uStack_100._2_6_,local_c8[0]);
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c169b4 to 00c169c3 has its CatchHandler @ 00c16f98 */
      local_f0 = local_e4;
      local_e0 = local_d4;
      iVar2 = FUN_01233ce8(&local_a0,local_cc,1);
      if (iVar2 != 1) {
LAB_00c16aa8:
        FUN_0121c4d4(&local_e0);
        FUN_0121c4d4(&local_f0);
        goto LAB_00c16ab8;
      }
                    /* try { // try from 00c169d0 to 00c169db has its CatchHandler @ 00c16fb4 */
      FUN_0121cf68(&local_f0,local_cc[0],0);
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c169ec to 00c169f3 has its CatchHandler @ 00c16f94 */
      uVar3 = FUN_01233ce8(&local_a0,local_f0,local_cc[0]);
      if (uVar3 != local_cc[0]) goto LAB_00c16aa8;
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c16a08 to 00c16a17 has its CatchHandler @ 00c16f90 */
      iVar2 = FUN_01233ce8(&local_a0,local_cc,1);
      if (iVar2 != 1) goto LAB_00c16aa8;
                    /* try { // try from 00c16a24 to 00c16a2f has its CatchHandler @ 00c16fb4 */
      FUN_0121cf68(&local_e0,local_cc[0],0);
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c16a40 to 00c16a47 has its CatchHandler @ 00c16f8c */
      uVar3 = FUN_01233ce8(&local_a0,local_e0,local_cc[0]);
      if (uVar3 != local_cc[0]) goto LAB_00c16aa8;
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c16a5c to 00c16a6b has its CatchHandler @ 00c16f88 */
      iVar2 = FUN_01233ce8(&local_a0,&local_90,8);
      if (iVar2 != 8) goto LAB_00c16aa8;
      iVar2 = *(int *)(param_1 + 0x118);
      local_f8 = local_90;
      if (iVar2 == *(int *)(param_1 + 0x11c)) {
                    /* try { // try from 00c16a8c to 00c16a9b has its CatchHandler @ 00c16fb4 */
        FUN_00c1c104(param_1 + 0x110,(long)iVar2,0,&local_108);
      }
      else {
        puVar6 = (ulong *)(*(long *)(param_1 + 0x110) + (long)iVar2 * 0x38);
        puVar6[2] = (ulong)local_90;
        puVar6[1] = uStack_100;
        *puVar6 = local_108;
        *(undefined1 *)((long)puVar6 + 0x24) = 0;
        puVar6[3] = (ulong)((long)puVar6 + 0x24);
        *(undefined4 *)(puVar6 + 4) = 0;
        FUN_0121c688(puVar6 + 3,&local_f0);
        *(undefined1 *)((long)puVar6 + 0x34) = 0;
        puVar6[5] = (ulong)((long)puVar6 + 0x34);
        *(undefined4 *)(puVar6 + 6) = 0;
        FUN_0121c688(puVar6 + 5,&local_e0);
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      }
      FUN_0121c4d4(&local_e0);
      FUN_0121c4d4(&local_f0);
    }
    bVar1 = true;
  }
LAB_00c16ac4:
                    /* try { // try from 00c16ac8 to 00c16acb has its CatchHandler @ 00c16f38 */
  FUN_012339fc(local_68);
  if (!bVar1) {
    return false;
  }
  FUN_0121c350(auStack_128,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c16aec to 00c16af7 has its CatchHandler @ 00c16f2c */
  FUN_0078413c(&local_118,param_1 + 0x100);
  uStack_88 = 10;
  local_90 = "direct.idx";
                    /* try { // try from 00c16b08 to 00c16b13 has its CatchHandler @ 00c16f18 */
  FUN_00963450(auStack_128,&local_90);
  local_108 = (long)&uStack_100 + 4;
  uStack_100 = uStack_100 & 0xffffff0000000000;
  FUN_0121c688(&local_108,auStack_128);
  local_f0 = (undefined1 *)local_110;
  local_f8 = local_118;
  local_118 = (void *)0x0;
  local_110 = 0;
  local_a0 = (char *)((long)&local_98 + 4);
  local_98 = 0;
                    /* try { // try from 00c16b58 to 00c16b63 has its CatchHandler @ 00c16ef4 */
  FUN_010816cc(&local_108,&local_a0,(ulong)local_f0 & 0xffffffff);
  local_90 = "";
  if (local_a0 != (char *)0x0) {
    local_90 = local_a0;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(undefined4)local_98);
                    /* try { // try from 00c16b7c to 00c16b8f has its CatchHandler @ 00c16ef0 */
  FUN_01233ffc(&local_68,&local_90,0x16,0);
  FUN_0121c4d4(&local_a0);
  if ((int)local_f0 != 0) {
    iVar2 = (int)local_f0 + -1;
    local_f0 = (undefined1 *)CONCAT44(local_f0._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_f8 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_f0;
      local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
      local_f0 = (undefined1 *)CONCAT44(local_f0._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_f8 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_f0._4_4_ != 0) {
    memset(local_f8,0,(long)local_f0._4_4_ << 4);
  }
  if (local_f8 != (void *)0x0) {
    operator_delete__(local_f8);
  }
  local_f0 = (undefined1 *)0x3fffffff7fffffff;
  local_f8 = (char *)0xffffffffffffffff;
  FUN_0121c4d4(&local_108);
  if ((int)local_110 != 0) {
    iVar2 = (int)local_110 + -1;
    local_110 = CONCAT44(local_110._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_118 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_110;
      local_110._4_4_ = (int)(local_110 >> 0x20);
      local_110 = CONCAT44(local_110._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_118 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_110._4_4_ != 0) {
    memset(local_118,0,(long)local_110._4_4_ << 4);
  }
  if (local_118 != (void *)0x0) {
    operator_delete__(local_118);
  }
  local_110 = 0x3fffffff7fffffff;
  local_118 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_128);
  if (-1 < local_68) {
    local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
                    /* try { // try from 00c16c94 to 00c16cd7 has its CatchHandler @ 00c16edc */
    iVar2 = FUN_01233ce8(&local_a0,&local_108,4);
    if ((iVar2 == 4) && ((int)local_108 == 0x43537467)) {
      local_a0 = (char *)CONCAT44(local_a0._4_4_,local_68);
      iVar2 = FUN_01233ce8(&local_a0,&local_90,4);
      if ((iVar2 == 4) && ((int)local_90 == 2)) {
        local_108 = *(ulong *)(param_1 + 0x120);
        uVar3 = *(uint *)(param_1 + 0x128);
        *(undefined8 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 0x128) = 0;
        uStack_100 = (ulong)uVar3;
        FUN_00c127b4(&local_108);
        while( true ) {
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16d24 to 00c16d33 has its CatchHandler @ 00c16ed8 */
          iVar2 = FUN_01233ce8(&local_108,local_64,2);
          if (iVar2 != 2) break;
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16d44 to 00c16d53 has its CatchHandler @ 00c16ed4 */
          iVar2 = FUN_01233ce8(&local_108,local_c4,2);
          if (iVar2 != 2) goto LAB_00c16e54;
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16d64 to 00c16d73 has its CatchHandler @ 00c16ed0 */
          iVar2 = FUN_01233ce8(&local_108,local_c8,2);
          if (iVar2 != 2) goto LAB_00c16e54;
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16d84 to 00c16d93 has its CatchHandler @ 00c16ecc */
          iVar2 = FUN_01233ce8(&local_108,local_cc,1);
          if (iVar2 != 1) goto LAB_00c16e54;
          uStack_88 = uStack_88 & 0xffffff0000000000;
                    /* try { // try from 00c16dac to 00c16db7 has its CatchHandler @ 00c16ebc */
          local_90 = (char *)((long)&uStack_88 + 4);
          FUN_0121cf68(&local_90,local_cc[0],0);
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16dc8 to 00c16dcf has its CatchHandler @ 00c16eb8 */
          uVar3 = FUN_01233ce8(&local_108,local_90,local_cc[0]);
          if (uVar3 != local_cc[0]) {
LAB_00c16e4c:
            FUN_0121c4d4(&local_90);
            goto LAB_00c16e54;
          }
          local_108 = CONCAT44(local_108._4_4_,local_68);
                    /* try { // try from 00c16de4 to 00c16df3 has its CatchHandler @ 00c16eb4 */
          iVar2 = FUN_01233ce8(&local_108,&local_a0,8);
          if (iVar2 != 8) goto LAB_00c16e4c;
          uStack_100 = CONCAT62(uStack_100._2_6_,local_c8[0]);
          local_108 = (ulong)(uint)~(-1 << (ulong)(local_64[0] & 0x1f)) & (ulong)local_c4[0] |
                      (ulong)local_64[0] << 0x20;
          local_f8 = local_a0;
                    /* try { // try from 00c16e28 to 00c16e37 has its CatchHandler @ 00c16eb0 */
          FUN_00c1c5f8(param_1 + 0x120,&local_90,&local_108);
          FUN_0121c4d4(&local_90);
        }
        bVar1 = true;
        goto LAB_00c16e58;
      }
    }
  }
LAB_00c16e54:
  bVar1 = false;
LAB_00c16e58:
                    /* try { // try from 00c16e5c to 00c16e5f has its CatchHandler @ 00c16eec */
  FUN_012339fc(local_68);
  if ((bVar1) && (0 < *(int *)(param_1 + 0x128))) {
    return *(int *)(param_1 + 0x128) == *(int *)(param_1 + 0x118);
  }
  return false;
}

