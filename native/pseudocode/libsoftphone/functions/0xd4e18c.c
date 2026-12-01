// rea decompile_all
// name: FUN_00d4e18c
// address: 0xd4e18c
// body: available
// range: 0xd4e18c-0xd4e58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4e18c(long param_1,long param_2,long *param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_a0;
  long local_98;
  long local_90 [4];
  long local_70;
  undefined4 local_68 [2];
  long local_60;
  undefined4 local_58;
  
  plVar7 = (long *)(param_2 + 0x40);
  if (*(int *)(param_2 + 0x48) == 0) {
LAB_00d4e230:
    local_70 = 0;
                    /* try { // try from 00d4e238 to 00d4e243 has its CatchHandler @ 00d4e600 */
    FUN_010fa5bc(local_90 + 3,*(undefined8 *)*param_3,param_4);
    lVar9 = local_70;
    local_70 = local_90[3];
    local_90[3] = lVar9;
    if (lVar9 != 0) {
                    /* try { // try from 00d4e258 to 00d4e25b has its CatchHandler @ 00d4e5a8 */
      FUN_010fa9c8();
    }
    iVar4 = *(int *)(param_2 + 0x48);
    if (iVar4 == *(int *)(param_2 + 0x4c)) {
                    /* try { // try from 00d4e268 to 00d4e297 has its CatchHandler @ 00d4e600 */
      FUN_00d663dc(plVar7,iVar4,0,&local_70,1);
    }
    else {
      *(long *)(*plVar7 + (long)iVar4 * 8) = local_70;
      if (local_70 != 0) {
        FUN_010fa9b8();
        iVar4 = *(int *)(param_2 + 0x48);
      }
      *(int *)(param_2 + 0x48) = iVar4 + 1;
    }
  }
  else {
    uVar8 = 0;
    do {
      uVar1 = FUN_009fa6cc(*(long *)(*plVar7 + uVar8 * 8) + 0x20,param_4);
      if ((uVar1 & 1) != 0) {
        uVar5 = *(uint *)(param_2 + 0x48);
        break;
      }
      uVar5 = *(uint *)(param_2 + 0x48);
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar5);
    local_70 = 0;
    if (((int)uVar5 <= (int)uVar8) ||
       (lVar9 = *(long *)(*plVar7 +
                         (-(uVar8 >> 0x1f & 1) & 0xfffffff800000000 | (uVar8 & 0xffffffff) << 3)),
       lVar9 == 0)) goto LAB_00d4e230;
                    /* try { // try from 00d4e21c to 00d4e223 has its CatchHandler @ 00d4e59c */
    FUN_010fa9b8(lVar9);
    local_70 = lVar9;
  }
  local_90[2] = 0;
  lVar9 = *(long *)(param_2 + 0x68);
  uVar5 = *(uint *)(param_2 + 0x70);
  if (uVar5 == 0) {
    uVar8 = 0;
LAB_00d4e2fc:
    local_90[1] = 0;
    if (((int)uVar5 <= (int)uVar8) || (lVar9 = *(long *)(lVar9 + (long)(int)uVar8 * 8), lVar9 == 0))
    goto LAB_00d4e324;
                    /* try { // try from 00d4e310 to 00d4e317 has its CatchHandler @ 00d4e590 */
    FUN_010fbeac(lVar9);
    local_90[1] = 0;
    local_90[2] = lVar9;
  }
  else {
    uVar8 = 0;
    do {
      plVar7 = *(long **)(lVar9 + uVar8 * 8);
      if ((*plVar7 == local_70) && (plVar7[1] == *(long *)(*param_3 + 8))) goto LAB_00d4e2fc;
      uVar8 = uVar8 + 1;
    } while (uVar5 != uVar8);
LAB_00d4e324:
    local_90[2] = 0;
    local_90[0] = local_70;
    local_90[1] = 0;
    if (local_70 != 0) {
                    /* try { // try from 00d4e330 to 00d4e333 has its CatchHandler @ 00d4e608 */
      FUN_010fa9b8();
    }
    local_98 = *(long *)(*param_3 + 8);
    uVar2 = 0;
    if (local_98 != 0) {
                    /* try { // try from 00d4e344 to 00d4e347 has its CatchHandler @ 00d4e5c4 */
      uVar2 = FUN_010fa9b8();
    }
    local_68[0] = *(undefined4 *)(param_1 + 8);
                    /* try { // try from 00d4e350 to 00d4e363 has its CatchHandler @ 00d4e5d4 */
    FUN_00d54d40(&local_60,uVar2,local_90,&local_98,local_68);
    lVar9 = local_60;
    local_60 = 0;
    if (lVar9 != 0) {
                    /* try { // try from 00d4e370 to 00d4e377 has its CatchHandler @ 00d4e5b4 */
      FUN_010fbeac(lVar9);
    }
    FUN_00d54e14(local_60);
    local_90[2] = lVar9;
    if (local_98 != 0) {
                    /* try { // try from 00d4e394 to 00d4e397 has its CatchHandler @ 00d4e5b0 */
      FUN_010fa9c8();
    }
    if (local_90[0] != 0) {
                    /* try { // try from 00d4e3a0 to 00d4e3a3 has its CatchHandler @ 00d4e5ac */
      FUN_010fa9c8();
    }
    local_60 = lVar9 + 0x34;
    local_58 = 0xc;
                    /* try { // try from 00d4e3b4 to 00d4e3d3 has its CatchHandler @ 00d4e608 */
    FUN_011639b4(&local_60);
  }
  lVar10 = *param_3;
  local_a0 = lVar9;
  if (lVar9 == lVar10) {
    if (lVar9 == 0) goto LAB_00d4e3fc;
  }
  else {
    if (lVar10 != 0) {
      FUN_010fbeac(lVar10);
    }
    lVar3 = *(long *)(lVar9 + 0x48);
    *(long *)(lVar9 + 0x48) = lVar10;
    if (lVar3 != 0) {
                    /* try { // try from 00d4e3e0 to 00d4e3e3 has its CatchHandler @ 00d4e5a4 */
      FUN_010fbebc();
    }
  }
                    /* try { // try from 00d4e3f4 to 00d4e3fb has its CatchHandler @ 00d4e608 */
  FUN_010fbeac(lVar9);
LAB_00d4e3fc:
                    /* try { // try from 00d4e400 to 00d4e407 has its CatchHandler @ 00d4e5f0 */
  FUN_010fc92c(param_2 + 0x90,&local_a0);
  if (local_a0 != 0) {
                    /* try { // try from 00d4e410 to 00d4e413 has its CatchHandler @ 00d4e5d0 */
    FUN_010fbebc();
  }
  if (*(int *)(*param_3 + 0x2c) == 1) {
    uVar5 = *(uint *)(param_2 + 0xa8);
    if (uVar5 != 0) {
      lVar10 = 0;
      uVar8 = 0;
      lVar3 = *(long *)(param_2 + 0xa0);
      do {
        if (*(long *)(lVar3 + uVar8 * 8) == *param_3) {
          uVar6 = (uint)uVar8;
          if (uVar5 != uVar6) {
            iVar4 = ~uVar6 + uVar5;
            if ((int)(uVar5 - uVar6) <= (int)(~uVar6 + uVar5)) {
              iVar4 = uVar5 - uVar6;
            }
                    /* try { // try from 00d4e484 to 00d4e487 has its CatchHandler @ 00d4e608 */
            FUN_00d66cb4(lVar3 + (lVar10 >> 0x1d),lVar3 + (long)(int)(uVar6 + 1) * 8,iVar4);
            lVar10 = (long)*(int *)(param_2 + 0xa8) + -1;
            *(int *)(param_2 + 0xa8) = (int)lVar10;
            if (*(long *)(*(long *)(param_2 + 0xa0) + lVar10 * 8) != 0) {
                    /* try { // try from 00d4e4a0 to 00d4e4a3 has its CatchHandler @ 00d4e58c */
              FUN_010fbebc();
            }
          }
          break;
        }
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 0x100000000;
      } while (uVar5 != uVar8);
    }
  }
  lVar10 = *param_3;
  *(undefined4 *)(lVar10 + 0x2c) = 3;
                    /* try { // try from 00d4e4b4 to 00d4e4c3 has its CatchHandler @ 00d4e608 */
  FUN_010fc200((long *)(param_2 + 0x68),lVar10 + 0x18);
  uVar8 = FUN_00d48ac4(param_2 + 0x20);
  if (((uVar8 & 1) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    uVar8 = 0;
    do {
      lVar10 = *(long *)((param_1 + 0x23U & 0xfffffffffffffff8) + uVar8 * 8);
      if (lVar10 != param_2) {
        lVar10 = lVar10 + 0x68;
        uVar1 = FUN_010fbfd0(lVar10);
        if ((uVar1 & 1) == 0) {
          uVar1 = FUN_010fc078(lVar10);
          if ((uVar1 & 1) != 0) {
            FUN_010fc200(lVar10,lVar9 + 0x18);
            uVar1 = FUN_010fc078();
            if ((uVar1 & 1) != 0) {
              FUN_010fc0e0(lVar10);
            }
          }
        }
        else {
                    /* try { // try from 00d4e4e4 to 00d4e543 has its CatchHandler @ 00d4e60c */
          FUN_010fc200(lVar10,lVar9 + 0x18);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(param_1 + 0x18));
  }
  *(undefined1 *)(lVar9 + 0x28) = *(undefined1 *)(*param_3 + 0x28);
                    /* try { // try from 00d4e554 to 00d4e55b has its CatchHandler @ 00d4e5ec */
  FUN_010fbebc(lVar9);
  if (local_70 != 0) {
                    /* try { // try from 00d4e564 to 00d4e567 has its CatchHandler @ 00d4e5cc */
    FUN_010fa9c8();
  }
  return;
}

