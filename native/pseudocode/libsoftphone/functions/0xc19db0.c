// rea decompile_all
// name: FUN_00c19db0
// address: 0xc19db0
// body: available
// range: 0xc19db0-0xc1a247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c19db0(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  void *local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  void *local_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  
  if ((*(char *)(param_1 + 0x130) == '\0') ||
     (((*(int *)(param_1 + 0x128) != 0 &&
       (iVar5 = *(int *)(*(long *)(param_1 + 0x110) + 4), iVar5 != 0)) &&
      (iVar5 != *(int *)(param_3 + 4))))) {
    uVar6 = 0;
  }
  else {
    FUN_00c193ec(&local_b8,param_1,param_3);
    plVar4 = local_b8;
    if ((local_b8 != (long *)0x0) && (*(int *)(param_4 + 1) != 0)) {
      plVar12 = (long *)*param_4;
      plVar1 = plVar12 + (long)*(int *)(param_4 + 1) * 2;
      do {
                    /* try { // try from 00c19e68 to 00c19e73 has its CatchHandler @ 00c1a2cc */
        iVar5 = FUN_0070c664(plVar12,&PTR_s___aux_013cf168);
        if ((iVar5 == (int)plVar12[1]) || (*(int *)(*plVar12 + (long)iVar5 * 0x28 + 0x10) != 3)) {
          if ((int)plVar4[1] < 1) {
            uVar10 = 0;
          }
          else {
            lVar11 = 0;
            uVar10 = 0;
            do {
              plVar2 = (long *)(*plVar4 + lVar11);
                    /* try { // try from 00c19eb4 to 00c19ee7 has its CatchHandler @ 00c1a2e8 */
              iVar5 = FUN_0070c664(plVar2,&PTR_s_contactId_013ceed8);
              puVar3 = &DAT_0148bbe8;
              if (iVar5 != (int)plVar2[1]) {
                puVar3 = (undefined4 *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
              }
              iVar5 = FUN_0070c664(plVar12,&PTR_s_contactId_013ceed8);
              if (iVar5 == (int)plVar12[1]) {
                local_b8 = (long *)((ulong)local_b8 & 0xffffffff00000000);
                    /* try { // try from 00c19ef8 to 00c19f07 has its CatchHandler @ 00c1a2d4 */
                FUN_008bee48(plVar12,&PTR_s_contactId_013ceed8,&local_b8);
                    /* try { // try from 00c19f08 to 00c19f0f has its CatchHandler @ 00c1a2d0 */
                FUN_01096c14(&local_b8);
                    /* try { // try from 00c19f10 to 00c19f53 has its CatchHandler @ 00c1a2e8 */
                iVar5 = FUN_0070c664(plVar12,&PTR_s_contactId_013ceed8);
                lVar9 = 0;
                if (iVar5 != (int)plVar12[1]) {
                  lVar9 = *plVar12 + (long)iVar5 * 0x28 + 0x10;
                }
              }
              else {
                lVar9 = *plVar12 + (long)iVar5 * 0x28 + 0x10;
              }
              uVar7 = FUN_00c1a318(puVar3,lVar9);
              if ((uVar7 & 1) != 0) break;
              uVar10 = uVar10 + 1;
              lVar11 = lVar11 + 0x10;
            } while ((long)uVar10 < (long)(int)plVar4[1]);
          }
          if ((int)uVar10 != (int)plVar4[1]) {
            lVar11 = *plVar4;
            plVar2 = (long *)(lVar11 + (uVar10 & 0xffffffff) * 0x10);
                    /* try { // try from 00c19f88 to 00c19fcf has its CatchHandler @ 00c1a2c8 */
            iVar5 = FUN_0070c664(plVar2,&PTR_s___aux_013cf168);
            if ((iVar5 != *(int *)(lVar11 + (uVar10 & 0xffffffff) * 0x10 + 8)) &&
               (*(int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10) == 3)) {
              FUN_00c1ceb4(plVar12,&PTR_s___aux_013cf168);
            }
          }
        }
        plVar12 = plVar12 + 2;
      } while (plVar12 != plVar1);
    }
                    /* try { // try from 00c19fd4 to 00c19ff3 has its CatchHandler @ 00c1a2c4 */
    FUN_00c1a528(param_1,param_3);
    FUN_00beb888(param_1 + 0x138,param_3,0);
                    /* try { // try from 00c19ff4 to 00c1a003 has its CatchHandler @ 00c1a29c */
    FUN_009b58b4(&local_98,param_4);
                    /* try { // try from 00c1a008 to 00c1a01b has its CatchHandler @ 00c1a294 */
    FUN_0121c350(auStack_d8,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1a024 to 00c1a02b has its CatchHandler @ 00c1a288 */
    FUN_0078413c(&local_c8,param_1 + 0x100);
                    /* try { // try from 00c1a02c to 00c1a037 has its CatchHandler @ 00c1a274 */
    FUN_00c18d64(&local_88,param_3);
    local_f0 = &DAT_002bc31a;
    if (local_88 != (undefined4 *)0x0) {
      local_f0 = local_88;
    }
    local_e8 = CONCAT44(local_e8._4_4_,local_80);
                    /* try { // try from 00c1a058 to 00c1a063 has its CatchHandler @ 00c1a264 */
    FUN_00963450(auStack_d8,&local_f0);
    local_b8 = (long *)local_ac;
    local_b0 = 0;
    local_ac[0] = 0;
    FUN_0121c688(&local_b8,auStack_d8);
    local_a0 = local_c0;
    local_a8 = local_c8;
    local_c8 = (void *)0x0;
    local_c0 = 0;
    FUN_0121c4d4(&local_88);
    if ((int)local_c0 != 0) {
      iVar5 = (int)local_c0 + -1;
      local_c0 = CONCAT44(local_c0._4_4_,iVar5);
      FUN_0121c4d4((void *)((long)local_c8 + (long)iVar5 * 0x10));
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar11 = (long)(int)local_c0;
        local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
        local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_c8 + (lVar11 + -1) * 0x10));
      }
    }
    if (local_c0._4_4_ != 0) {
      memset(local_c8,0,(long)local_c0._4_4_ << 4);
    }
    if (local_c8 != (void *)0x0) {
      operator_delete__(local_c8);
    }
    local_c8 = (void *)0xffffffffffffffff;
    local_c0 = 0x3fffffff7fffffff;
    FUN_0121c4d4(auStack_d8);
    local_e8 = 0;
    uStack_e0 = 0;
    local_f0 = (undefined4 *)CONCAT44(local_f0._4_4_,3);
    local_88 = local_98;
    local_80 = local_90;
                    /* try { // try from 00c1a144 to 00c1a14b has its CatchHandler @ 00c1a260 */
    FUN_00676408(&local_e8,&local_88);
                    /* try { // try from 00c1a14c to 00c1a157 has its CatchHandler @ 00c1a24c */
    uVar6 = FUN_0104eec4(&local_b8,&local_f0);
                    /* try { // try from 00c1a15c to 00c1a163 has its CatchHandler @ 00c1a248 */
    FUN_01096c14(&local_f0);
                    /* try { // try from 00c1a168 to 00c1a17f has its CatchHandler @ 00c1a2a0 */
    uVar8 = FUN_009acf04(param_1 + 0xe0,param_3);
    FUN_0121cbc8(uVar8,param_4 + 2,0,0x7fffffff);
    if ((int)local_a0 != 0) {
      iVar5 = (int)local_a0 + -1;
      local_a0 = CONCAT44(local_a0._4_4_,iVar5);
      FUN_0121c4d4((void *)((long)local_a8 + (long)iVar5 * 0x10));
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        lVar11 = (long)(int)local_a0;
        local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
        local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar11 + -1));
        FUN_0121c4d4((void *)((long)local_a8 + (lVar11 + -1) * 0x10));
      }
    }
    if (local_a0._4_4_ != 0) {
      memset(local_a8,0,(long)local_a0._4_4_ << 4);
    }
    if (local_a8 != (void *)0x0) {
      operator_delete__(local_a8);
    }
    local_a0 = 0x3fffffff7fffffff;
    local_a8 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_b8);
    FUN_006772d4(&local_98);
    if (plVar4 != (long *)0x0) {
      FUN_0121c4d4(plVar4 + 2);
      FUN_009af034(plVar4);
      operator_delete(plVar4);
    }
  }
  return uVar6 & 1;
}

