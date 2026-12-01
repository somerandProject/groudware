// rea decompile_all
// name: FUN_00fcd450
// address: 0xfcd450
// body: available
// range: 0xfcd450-0xfcd6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcd450(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_50;
  uint local_48;
  long local_28;
  
  if (*(long *)(param_1 + 0x118) == 0) {
    while (*(byte *)(param_1 + 0x15) < 4 || *(byte *)(param_1 + 0x15) == 5) {
      if (*(char *)(param_1 + 0x11) != '\0') {
LAB_00fcd4c0:
        *(undefined1 *)(param_1 + 0x15) = 4;
        break;
      }
      uVar4 = (**(code **)(**(long **)(param_1 + 0x48) + 0x38))(*(long **)(param_1 + 0x48),4);
      if ((int)uVar4 != 5) {
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        goto LAB_00fcd4c0;
      }
      iVar2 = (**(code **)(param_1 + 0xe0))(*(undefined8 *)(param_1 + 0xe8));
      if (iVar2 == 0) {
        return 5;
      }
    }
  }
  if (*(char *)(param_1 + 0xb) != '\0') goto LAB_00fcd4f0;
  if ((**(long **)(param_1 + 0x50) == 0) || (*(char *)(param_1 + 9) == '\x04')) {
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
    goto LAB_00fcd4f0;
  }
  uVar3 = (**(code **)(**(long **)(param_1 + 0x48) + 0x60))();
  if ((uVar3 >> 9 & 1) == 0) {
    uVar1 = (*(uint *)(param_1 + 0x30) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x30) & 0xff00ff) << 8;
    local_48 = uVar1 >> 0x10 | uVar1 << 0x10;
    local_50 = 0xd763a120f905d5d9;
    if (*(long *)(param_1 + 0x60) == 0) {
      lVar6 = 0;
    }
    else {
      uVar7 = (ulong)*(uint *)(param_1 + 0xb8);
      lVar6 = 0;
      if (uVar7 != 0) {
        lVar6 = (*(long *)(param_1 + 0x60) + -1) / (long)uVar7;
      }
      lVar6 = uVar7 + uVar7 * lVar6;
    }
    uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                      (*(long **)(param_1 + 0x50),&local_28,8,lVar6);
    iVar2 = (int)uVar4;
    if (iVar2 == 0) {
      if (local_28 == -0x289c5edf06fa2a27) {
        uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                          (*(long **)(param_1 + 0x50),&DAT_002ff13e,1,lVar6);
        iVar2 = (int)uVar4;
        goto joined_r0x00fcd69c;
      }
    }
    else {
joined_r0x00fcd69c:
      if ((iVar2 != 0x20a) && ((int)uVar4 != 0)) {
        return uVar4;
      }
    }
    if (((*(char *)(param_1 + 0xc) != '\0') && ((uVar3 & 0x400) == 0)) &&
       (uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x28))
                          (*(long **)(param_1 + 0x50),*(undefined1 *)(param_1 + 0xf)),
       (int)uVar4 != 0)) {
      return uVar4;
    }
    uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x18))
                      (*(long **)(param_1 + 0x50),&local_50,0xc,*(undefined8 *)(param_1 + 0x68));
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (((uVar3 & 0x400) == 0) &&
     (uVar4 = (**(code **)(**(long **)(param_1 + 0x50) + 0x28))
                        (*(long **)(param_1 + 0x50),
                         *(byte *)(param_1 + 0xf) | (*(byte *)(param_1 + 0xf) == 3) << 4),
     (int)uVar4 != 0)) {
    return uVar4;
  }
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
  if ((param_2 != 0) && ((uVar3 >> 9 & 1) == 0)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    uVar4 = FUN_00fcf618(param_1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
LAB_00fcd4f0:
  plVar5 = *(long **)(param_1 + 0x110);
  for (lVar6 = *plVar5; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x38)) {
    *(ushort *)(lVar6 + 0x2c) = *(ushort *)(lVar6 + 0x2c) & 0xfffb;
  }
  plVar5[2] = plVar5[1];
  *(undefined1 *)(param_1 + 0x14) = 4;
  return 0;
}

