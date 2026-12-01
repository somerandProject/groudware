// rea decompile_all
// name: FUN_00f7f6cc
// address: 0xf7f6cc
// body: available
// range: 0xf7f6cc-0xf7f9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f7f6cc(long *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar3 = param_1[3] - 5;
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  do {
    uVar6 = *(uint *)((long)param_1 + 0xa4);
    if (uVar6 < 2) {
      FUN_00f80494(param_1);
      uVar6 = *(uint *)((long)param_1 + 0xa4);
      if (uVar6 == 0 && param_2 == 0) {
        return 0;
      }
      if (uVar6 == 0) {
        uVar3 = param_1[0x11];
        if ((long)uVar3 < 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = param_1[10] + (uVar3 & 0xffffffff);
        }
        FUN_00f83ea8(param_1,lVar8,*(uint *)((long)param_1 + 0x9c) - uVar3,param_2 == 4);
        lVar8 = *param_1;
        param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
        uVar1 = *(uint *)(*(long *)(lVar8 + 0x38) + 0x28);
        uVar6 = *(uint *)(lVar8 + 0x20);
        if (uVar1 <= *(uint *)(lVar8 + 0x20)) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          uVar3 = (ulong)uVar6;
          memcpy(*(void **)(lVar8 + 0x18),*(void **)(*(long *)(lVar8 + 0x38) + 0x20),uVar3);
          lVar5 = *(long *)(lVar8 + 0x38);
          *(ulong *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + uVar3;
          *(ulong *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + uVar3;
          *(ulong *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + uVar3;
          *(uint *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) - uVar6;
          iVar2 = *(int *)(lVar5 + 0x28) - uVar6;
          *(int *)(lVar5 + 0x28) = iVar2;
          if (iVar2 == 0) {
            *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + 0x10);
          }
        }
        if (*(int *)(*param_1 + 0x20) == 0) {
          return (uint)(param_2 == 4) << 1;
        }
        iVar2 = 3;
        if (param_2 != 4) {
          iVar2 = 1;
        }
        return iVar2;
      }
    }
    uVar4 = param_1[0x11];
    *(undefined4 *)((long)param_1 + 0xa4) = 0;
    uVar6 = *(int *)((long)param_1 + 0x9c) + uVar6;
    uVar7 = uVar4 + uVar3;
    *(uint *)((long)param_1 + 0x9c) = uVar6;
    if ((uVar6 == 0) || (uVar7 <= uVar6)) {
      *(uint *)((long)param_1 + 0xa4) = uVar6 - (int)uVar7;
      *(int *)((long)param_1 + 0x9c) = (int)uVar7;
      if ((long)uVar4 < 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = param_1[10] + (uVar4 & 0xffffffff);
      }
      FUN_00f83ea8(param_1,lVar8,(uVar7 & 0xffffffff) - uVar4,0);
      lVar8 = *param_1;
      param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
      uVar1 = *(uint *)(*(long *)(lVar8 + 0x38) + 0x28);
      uVar6 = *(uint *)(lVar8 + 0x20);
      if (uVar1 <= *(uint *)(lVar8 + 0x20)) {
        uVar6 = uVar1;
      }
      if (uVar6 != 0) {
        uVar7 = (ulong)uVar6;
        memcpy(*(void **)(lVar8 + 0x18),*(void **)(*(long *)(lVar8 + 0x38) + 0x20),uVar7);
        lVar5 = *(long *)(lVar8 + 0x38);
        *(ulong *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + uVar7;
        *(ulong *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + uVar7;
        *(ulong *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + uVar7;
        *(uint *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) - uVar6;
        iVar2 = *(int *)(lVar5 + 0x28) - uVar6;
        *(int *)(lVar5 + 0x28) = iVar2;
        if (iVar2 == 0) {
          *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x20) == 0) {
        return 0;
      }
      uVar6 = *(uint *)((long)param_1 + 0x9c);
      uVar4 = param_1[0x11];
    }
    if (*(int *)((long)param_1 + 0x44) - 0x106U <= uVar6 - (int)uVar4) {
      if ((long)uVar4 < 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = param_1[10] + (uVar4 & 0xffffffff);
      }
      FUN_00f83ea8(param_1,lVar8,uVar6 - uVar4,0);
      lVar8 = *param_1;
      param_1[0x11] = (ulong)*(uint *)((long)param_1 + 0x9c);
      uVar1 = *(uint *)(*(long *)(lVar8 + 0x38) + 0x28);
      uVar6 = *(uint *)(lVar8 + 0x20);
      if (uVar1 <= *(uint *)(lVar8 + 0x20)) {
        uVar6 = uVar1;
      }
      if (uVar6 != 0) {
        uVar7 = (ulong)uVar6;
        memcpy(*(void **)(lVar8 + 0x18),*(void **)(*(long *)(lVar8 + 0x38) + 0x20),uVar7);
        lVar5 = *(long *)(lVar8 + 0x38);
        *(ulong *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + uVar7;
        *(ulong *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + uVar7;
        *(ulong *)(lVar8 + 0x28) = *(long *)(lVar8 + 0x28) + uVar7;
        *(uint *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) - uVar6;
        iVar2 = *(int *)(lVar5 + 0x28) - uVar6;
        *(int *)(lVar5 + 0x28) = iVar2;
        if (iVar2 == 0) {
          *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar5 + 0x10);
        }
      }
      if (*(int *)(*param_1 + 0x20) == 0) {
        return 0;
      }
    }
  } while( true );
}

