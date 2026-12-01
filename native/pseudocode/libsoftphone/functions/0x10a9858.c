// rea decompile_all
// name: FUN_010a9858
// address: 0x10a9858
// body: available
// range: 0x10a9858-0x10a9d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a9858(long param_1)

{
  byte bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  
  iVar2 = *(int *)(param_1 + 400);
  if (0 < iVar2) {
    lVar4 = 0;
    do {
      plVar3 = *(long **)(*(long *)(param_1 + 0x188) + lVar4 * 8);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
        iVar2 = *(int *)(param_1 + 400);
        *(undefined8 *)(*(long *)(param_1 + 0x188) + lVar4 * 8) = 0;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  FUN_01102aa8(param_1 + 0x3a8);
  FUN_010bcc20(param_1 + 0x278);
  FUN_00ae2224(param_1 + 0x260);
  if (*(int *)(*(long *)(param_1 + 0x250) + -4) != 0) {
    pvVar5 = (void *)(*(long *)(param_1 + 0x250) + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar2 == 1) {
      operator_delete__(pvVar5);
    }
  }
  FUN_00ae2224(param_1 + 0x240);
  bVar1 = *(byte *)(param_1 + 0x23b);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
      if (bVar1 == 1) {
        plVar6 = (long *)(param_1 + 0x22bU & 0xfffffffffffffff8);
        plVar3 = (long *)*plVar6;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
        *plVar6 = -1;
      }
      else {
        plVar3 = *(long **)((param_1 + 0x22bU & 0xfffffffffffffff8) + 8);
        if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9978 to 010a997f has its CatchHandler @ 010a9d68 */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x23b) = 3;
  }
  bVar1 = *(byte *)(param_1 + 0x223);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
      if (bVar1 == 1) {
        plVar6 = (long *)(param_1 + 0x213U & 0xfffffffffffffff8);
        plVar3 = (long *)*plVar6;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
        *plVar6 = -1;
      }
      else {
        plVar3 = *(long **)((param_1 + 0x213U & 0xfffffffffffffff8) + 8);
        if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9a1c to 010a9a23 has its CatchHandler @ 010a9d64 */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x223) = 3;
  }
  bVar1 = *(byte *)(param_1 + 0x20b);
  if (bVar1 < 3) {
    if (bVar1 != 0) {
      if (bVar1 == 1) {
        plVar6 = (long *)(param_1 + 0x1fbU & 0xfffffffffffffff8);
        plVar3 = (long *)*plVar6;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 8))();
        }
        *plVar6 = -1;
      }
      else {
        plVar3 = *(long **)((param_1 + 0x1fbU & 0xfffffffffffffff8) + 8);
        if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9ac0 to 010a9ac7 has its CatchHandler @ 010a9d60 */
          (**(code **)(*plVar3 + 0x10))(plVar3);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
    }
    *(undefined1 *)(param_1 + 0x20b) = 3;
  }
  FUN_0121c4d4(param_1 + 0x1d8);
  FUN_0121c4d4(param_1 + 0x1c8);
  FUN_0121c4d4(param_1 + 0x1a0);
  FUN_010a95fc((long *)(param_1 + 0x188));
  *(undefined4 *)(param_1 + 0x180) = 0;
  pvVar5 = *(void **)(param_1 + 0x178);
  if (*(int *)(param_1 + 0x184) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0x184) << 3);
    pvVar5 = *(void **)(param_1 + 0x178);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  plVar3 = *(long **)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x178) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x180) = 0x3fffffff7fffffff;
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9b78 to 010a9b7f has its CatchHandler @ 010a9d74 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = *(long **)(param_1 + 0x158);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010a9bb8 to 010a9bbb has its CatchHandler @ 010a9d84 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x130);
    *(undefined8 *)(param_1 + 0x158) = 0;
  }
  plVar3 = *(long **)(param_1 + 0x128);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010a9bd4 to 010a9bd7 has its CatchHandler @ 010a9d80 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x128) = 0;
  }
  plVar3 = *(long **)(param_1 + 0xf8);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010a9bf0 to 010a9bf3 has its CatchHandler @ 010a9d7c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xf8) = 0;
  }
  *(undefined4 *)(param_1 + 200) = 0;
  pvVar5 = *(void **)(param_1 + 0xc0);
  if (*(int *)(param_1 + 0xcc) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0xcc) << 2);
    pvVar5 = *(void **)(param_1 + 0xc0);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  *(undefined8 *)(param_1 + 200) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  FUN_00a03964(param_1 + 0x98);
  FUN_00b7192c(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x78) = 0;
  pvVar5 = *(void **)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x7c) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0x7c) << 3);
    pvVar5 = *(void **)(param_1 + 0x70);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  *(undefined8 *)(param_1 + 0x78) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x70) = 0xffffffffffffffff;
  FUN_00ae2224(param_1 + 0x60);
  plVar3 = *(long **)(param_1 + 0x58);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010a9c8c to 010a9c8f has its CatchHandler @ 010a9d78 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  FUN_010a5738(param_1 + 0x20);
  plVar3 = *(long **)(param_1 + 0x18);
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9cc0 to 010a9cc7 has its CatchHandler @ 010a9d70 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = *(long **)(param_1 + 8);
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 010a9d10 to 010a9d17 has its CatchHandler @ 010a9d6c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x010a9d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

