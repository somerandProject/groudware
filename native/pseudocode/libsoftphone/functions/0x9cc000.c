// rea decompile_all
// name: FUN_009cc000
// address: 0x9cc000
// body: available
// range: 0x9cc000-0x9cc367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009cc24c) */
/* WARNING: Removing unreachable block (ram,0x009cc260) */

void FUN_009cc000(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  long *plVar12;
  undefined4 *puVar13;
  undefined1 auStack_118 [16];
  undefined4 *local_108;
  undefined4 local_100;
  long *local_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined1 local_c8;
  undefined4 *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 *puStack_88;
  undefined4 local_80;
  long local_78;
  undefined8 uStack_70;
  
  iVar3 = *(int *)(param_2 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar3 != 0) {
    uStack_98 = param_2[1];
    local_a0 = (undefined4 *)*param_2;
    local_e8 = (long *)0x0;
    local_e0 = 0;
    local_c0 = (undefined4 *)&DAT_002935bb;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
                    /* try { // try from 009cc050 to 009cc067 has its CatchHandler @ 009cc368 */
    FUN_0121bea4(&local_e8,&local_a0,&local_c0,0x7fffffff,1);
    if ((int)local_e0 != 0) {
      plVar1 = local_e8 + (long)(int)local_e0 * 2;
      plVar12 = local_e8;
      do {
        if ((int)plVar12[1] != 0) {
          local_f8 = (long *)0x0;
          local_f0 = 0;
          uStack_98 = CONCAT44(uStack_98._4_4_,(int)plVar12[1]);
          local_c0 = (undefined4 *)&DAT_0029ee07;
          uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
          local_a0 = &DAT_002bc31a;
          if ((undefined4 *)*plVar12 != (undefined4 *)0x0) {
            local_a0 = (undefined4 *)*plVar12;
          }
                    /* try { // try from 009cc0d4 to 009cc0eb has its CatchHandler @ 009cc3dc */
          FUN_0121bea4(&local_f8,&local_a0,&local_c0,2,1);
          if ((int)local_f0 == 2) {
            puVar13 = (undefined4 *)*local_f8;
            local_d8 = 0;
            lVar6 = local_f8[1];
            local_d0 = 0;
            local_c8 = 0;
                    /* try { // try from 009cc110 to 009cc117 has its CatchHandler @ 009cc3b4 */
            puVar4 = (undefined8 *)FUN_01223c54(&local_d8);
            uStack_b8 = puVar4[1];
            local_c0 = (undefined4 *)*puVar4;
            puStack_88 = &DAT_002bc31a;
            if (puVar13 != (undefined4 *)0x0) {
              puStack_88 = puVar13;
            }
            uStack_70 = 0;
            local_b0 = puVar4[2];
                    /* try { // try from 009cc140 to 009cc163 has its CatchHandler @ 009cc3cc */
            local_a0 = local_c0;
            uStack_98 = uStack_b8;
            local_90 = local_b0;
            local_80 = (int)lVar6;
            local_78 = (long)&uStack_70 + 4;
            uVar5 = FUN_01223d98(&local_78,&puStack_88,&local_a0);
            FUN_0121c350(&local_108,uVar5,0,0x7fffffff);
            FUN_0121c4d4(&local_78);
            uVar2 = local_100;
            local_d8 = 0;
            local_d0 = 0;
            puVar8 = (undefined4 *)local_f8[2];
            puVar13 = &DAT_002bc31a;
            if (local_108 != (undefined4 *)0x0) {
              puVar13 = local_108;
            }
            lVar6 = local_f8[3];
            local_c8 = 0;
                    /* try { // try from 009cc194 to 009cc19b has its CatchHandler @ 009cc3ac */
            puVar4 = (undefined8 *)FUN_01223c54(&local_d8);
            uStack_b8 = puVar4[1];
            local_c0 = (undefined4 *)*puVar4;
            puStack_88 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              puStack_88 = puVar8;
            }
            uStack_70 = 0;
            local_b0 = puVar4[2];
                    /* try { // try from 009cc1c4 to 009cc1e7 has its CatchHandler @ 009cc3b8 */
            local_a0 = local_c0;
            uStack_98 = uStack_b8;
            local_90 = local_b0;
            local_80 = (int)lVar6;
            local_78 = (long)&uStack_70 + 4;
            uVar5 = FUN_01223d98(&local_78,&puStack_88,&local_a0);
            FUN_0121c350(auStack_118,uVar5,0,0x7fffffff);
            FUN_0121c4d4(&local_78);
                    /* try { // try from 009cc1f0 to 009cc1f7 has its CatchHandler @ 009cc3a0 */
            uVar5 = FUN_0121b69c(auStack_118);
            uStack_98 = CONCAT44(uStack_98._4_4_,uVar2);
                    /* try { // try from 009cc204 to 009cc20f has its CatchHandler @ 009cc370 */
            local_a0 = puVar13;
            lVar6 = FUN_008ad5b4(param_1,&local_a0);
            lVar7 = *(long *)(lVar6 + 8);
            *(undefined8 *)(lVar6 + 8) = uVar5;
            if (*(int *)(lVar7 + -4) != 0) {
              pvVar10 = (void *)(lVar7 + -8);
              iVar3 = FUN_013a0a00(0xffffffff,pvVar10);
              if (iVar3 == 1) {
                operator_delete__(pvVar10);
              }
            }
            FUN_0121c4d4(auStack_118);
            FUN_0121c4d4(&local_108);
          }
          if ((int)local_f0 != 0) {
            uVar11 = (long)(int)local_f0 - 1;
            uVar9 = (uint)uVar11;
            local_f0 = CONCAT44(local_f0._4_4_,uVar9);
            FUN_0121c4d4(local_f8 + uVar11 * 2);
            while (uVar9 != 0) {
              lVar6 = (long)(int)local_f0;
              local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
              local_f0 = CONCAT44(local_f0._4_4_,(int)(lVar6 + -1));
              FUN_0121c4d4(local_f8 + (lVar6 + -1) * 2);
              uVar9 = (int)uVar11 - 1;
              uVar11 = (ulong)uVar9;
            }
          }
          if (local_f0._4_4_ != 0) {
            memset(local_f8,0,(long)local_f0._4_4_ << 4);
          }
          if (local_f8 != (long *)0x0) {
            operator_delete__(local_f8);
          }
        }
        plVar12 = plVar12 + 2;
      } while (plVar12 != plVar1);
      if ((int)local_e0 != 0) {
        iVar3 = (int)local_e0 + -1;
        local_e0 = CONCAT44(local_e0._4_4_,iVar3);
        FUN_0121c4d4(local_e8 + (long)iVar3 * 2);
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar6 = (long)(int)local_e0;
          local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
          local_e0 = CONCAT44(local_e0._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4(local_e8 + (lVar6 + -1) * 2);
        }
      }
    }
    if (local_e0._4_4_ != 0) {
      memset(local_e8,0,(long)local_e0._4_4_ << 4);
    }
    if (local_e8 != (long *)0x0) {
      operator_delete__(local_e8);
    }
  }
  return;
}

