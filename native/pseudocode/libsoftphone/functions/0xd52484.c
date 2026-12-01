// rea decompile_all
// name: FUN_00d52484
// address: 0xd52484
// body: available
// range: 0xd52484-0xd52777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d52484(long *param_1,long param_2,ulong param_3,long param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  size_t __n;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  void *local_120;
  undefined8 local_118;
  void *local_110;
  undefined8 local_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined5 uStack_c8;
  undefined3 uStack_c3;
  undefined5 uStack_c0;
  undefined8 uStack_bb;
  void *local_b0;
  undefined4 local_a8;
  int local_a4;
  void *local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_64;
  
  lVar8 = param_2 + (param_3 & 0xffffffff) * 0xb0;
  if ((*(int *)(lVar8 + 0x2b0) != 0) &&
     (lVar10 = (long)*(int *)(param_4 + 0x138), *(int *)(param_4 + 0x138) != 0)) {
    lVar6 = param_2 + (param_3 & 0xffffffff) * 0xb0;
    do {
      lVar10 = lVar10 + -1;
      puVar9 = *(undefined8 **)(*(long *)(param_4 + 0x130) + lVar10 * 8);
      if (*(int *)(puVar9 + 1) == 5) {
        piVar1 = &DAT_002bc31a;
        if ((int *)*puVar9 != (int *)0x0) {
          piVar1 = (int *)*puVar9;
        }
        if (*piVar1 == 0x65646976 && (char)piVar1[1] == 'o') {
          if (*(int *)(puVar9 + 3) == 1) {
            pcVar2 = "";
            if ((char *)puVar9[2] != (char *)0x0) {
              pcVar2 = (char *)puVar9[2];
            }
            if (*pcVar2 == '0') goto LAB_00d5254c;
          }
          uStack_e8 = *(undefined8 *)(lVar6 + 0x2d0);
          local_f0 = *(undefined8 *)(lVar6 + 0x2c8);
          uStack_d8 = *(undefined8 *)(lVar6 + 0x2e0);
          uStack_e0 = *(undefined8 *)(lVar6 + 0x2d8);
          local_d0 = *(undefined8 *)(lVar6 + 0x2e8);
          uStack_bb = *(undefined8 *)(lVar6 + 0x2fd);
          uStack_c8 = (undefined5)*(undefined8 *)(lVar6 + 0x2f0);
          uStack_c3 = (undefined3)*(undefined8 *)(lVar6 + 0x2f5);
          uStack_c0 = (undefined5)((ulong)*(undefined8 *)(lVar6 + 0x2f5) >> 0x18);
          FUN_008f20c8(&local_b0,lVar6 + 0x308);
                    /* try { // try from 00d525d4 to 00d525df has its CatchHandler @ 00d527a4 */
          FUN_008f20c8(&local_a0,lVar6 + 0x318);
          local_64 = 0;
          local_88 = *(undefined8 *)(lVar6 + 0x330);
          local_110 = (void *)0x0;
          local_108 = 0;
          local_120 = (void *)0x0;
          local_118 = 0;
          local_90 = *(undefined4 *)(lVar6 + 0x328);
          local_80 = *(undefined4 *)(lVar6 + 0x338);
          uStack_f8 = 0;
                    /* try { // try from 00d52620 to 00d52643 has its CatchHandler @ 00d52778 */
          local_100 = (long)&uStack_f8 + 4;
          uVar5 = FUN_00d3f874(*param_1 + 0x1e0,&local_f0,&local_64,&local_100,&local_110,&local_120
                               ,param_2,lVar8 + 0x298,lVar8 + 0x2a8,puVar9);
          if ((int)local_118 != 0) {
            iVar3 = (int)local_118 + -1;
            local_118 = CONCAT44(local_118._4_4_,iVar3);
            FUN_0121c4d4((long)local_120 + (long)iVar3 * 0x18 + 8);
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              lVar7 = (long)(int)local_118;
              local_118._4_4_ = (int)((ulong)local_118 >> 0x20);
              local_118 = CONCAT44(local_118._4_4_,(int)(lVar7 + -1));
              FUN_0121c4d4((long)local_120 + (lVar7 + -1) * 0x18 + 8);
            }
          }
          if (local_118._4_4_ != 0) {
            memset(local_120,0,(long)local_118._4_4_ * 0x18);
          }
          if (local_120 != (void *)0x0) {
            operator_delete__(local_120);
          }
          uVar4 = local_108._4_4_;
          lVar7 = (long)(int)local_108._4_4_;
          local_108 = (ulong)local_108._4_4_ << 0x20;
          if (uVar4 != 0) {
            memset(local_110,0,lVar7 << 3);
          }
          if (local_110 != (void *)0x0) {
            operator_delete__(local_110);
          }
          FUN_0121c4d4(&local_100);
          uVar4 = local_98._4_4_;
          __n = (size_t)(int)local_98._4_4_;
          local_98 = (ulong)local_98._4_4_ << 0x20;
          if (uVar4 != 0) {
            memset(local_a0,0,__n);
          }
          if (local_a0 != (void *)0x0) {
            operator_delete__(local_a0);
          }
          local_98 = 0x3fffffff7fffffff;
          local_a8 = 0;
          local_a0 = (void *)0xffffffffffffffff;
          if (local_a4 != 0) {
            memset(local_b0,0,(long)local_a4);
          }
          if (local_b0 != (void *)0x0) {
            operator_delete__(local_b0);
          }
          if ((uVar5 & 1) != 0) {
            return 1;
          }
        }
      }
LAB_00d5254c:
    } while ((int)lVar10 != 0);
  }
  return 0;
}

