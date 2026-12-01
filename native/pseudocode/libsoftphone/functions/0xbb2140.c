// rea decompile_all
// name: FUN_00bb2140
// address: 0xbb2140
// body: available
// range: 0xbb2140-0xbb26cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb2140(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  void *local_40;
  uint local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  FUN_00bba788(&local_40,*(long *)(param_1 + 0x118) + 0x70);
                    /* try { // try from 00bb2178 to 00bb221f has its CatchHandler @ 00bb26e8 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x15d0) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x15d0);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb21e4;
LAB_00bb2208:
    local_30 = 0xb;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 0xb;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb2208;
LAB_00bb21e4:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 0xb)
    goto LAB_00bb2208;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb2234 to 00bb22db has its CatchHandler @ 00bb26e4 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1580) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x1580);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb22a0;
LAB_00bb22c4:
    local_30 = 5;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 5;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb22c4;
LAB_00bb22a0:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 5)
    goto LAB_00bb22c4;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb22f0 to 00bb2397 has its CatchHandler @ 00bb26e0 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1580) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x1580);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb235c;
LAB_00bb2380:
    local_30 = 6;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 6;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb2380;
LAB_00bb235c:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 6)
    goto LAB_00bb2380;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb23ac to 00bb2453 has its CatchHandler @ 00bb26dc */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1580) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x1580);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb2418;
LAB_00bb243c:
    local_30 = 7;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 7;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb243c;
LAB_00bb2418:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 7)
    goto LAB_00bb243c;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb2468 to 00bb250f has its CatchHandler @ 00bb26d8 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x14e0) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x14e0);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb24d4;
LAB_00bb24f8:
    local_30 = 8;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 8;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb24f8;
LAB_00bb24d4:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 8)
    goto LAB_00bb24f8;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb2524 to 00bb25cb has its CatchHandler @ 00bb26d4 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x1530) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x1530);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb2590;
LAB_00bb25b4:
    local_30 = 9;
    uStack_2c = uVar4;
    FUN_00bbd550(&local_40,uVar6,0,&local_30);
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 9;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 == local_38) goto LAB_00bb25b4;
LAB_00bb2590:
    if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) != 9)
    goto LAB_00bb25b4;
    *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
  }
                    /* try { // try from 00bb25e0 to 00bb2687 has its CatchHandler @ 00bb26d0 */
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x14e0) + 0x18))
            (&local_30,*(long *)(param_1 + 0x130) + 0x14e0);
  uVar4 = FUN_009cbc30(&local_30);
  if ((int)local_38 < 1) {
    uVar6 = 0;
    if (local_38 != 0) goto LAB_00bb264c;
  }
  else {
    uVar6 = 0;
    uVar7 = local_38;
    do {
      uVar2 = uVar7 >> 1;
      uVar5 = (uint)uVar6;
      uVar1 = uVar2 + uVar5;
      bVar3 = *(uint *)((long)local_40 +
                       (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) < 10;
      if (bVar3) {
        uVar5 = uVar1 + 1;
      }
      uVar6 = (ulong)uVar5;
      uVar7 = uVar7 + ~uVar2;
      if (!bVar3) {
        uVar7 = uVar2;
      }
    } while (0 < (int)uVar7);
    if (uVar5 != local_38) {
LAB_00bb264c:
      if (*(int *)((long)local_40 + (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) == 10) {
        *(undefined4 *)((long)local_40 + (long)(int)uVar6 * 8 + 4) = uVar4;
        goto LAB_00bb2688;
      }
    }
  }
  local_30 = 10;
  uStack_2c = uVar4;
  FUN_00bbd550(&local_40,uVar6,0,&local_30);
LAB_00bb2688:
                    /* try { // try from 00bb268c to 00bb2693 has its CatchHandler @ 00bb26cc */
  FUN_010a9d88(*(undefined8 *)(param_1 + 0x118),&local_40);
  local_38 = 0;
  if (local_34 != 0) {
    memset(local_40,0,(long)local_34 << 3);
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

