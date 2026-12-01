// rea decompile_all
// name: FUN_00fccbe4
// address: 0xfccbe4
// body: available
// range: 0xfccbe4-0xfccd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fccbe4(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  uint local_24;
  
  plVar9 = *(long **)(param_1 + 0x20);
  if (*(char *)((long)plVar9 + 9) != '\x02') {
    plVar4 = (long *)plVar9[0xb];
    if (*plVar4 == 0) {
      if ((*(char *)((long)plVar9 + 9) == '\x04') || (*(char *)((long)plVar9 + 0x19) != '\0')) {
        plVar4[3] = 0;
        plVar4[2] = 0;
        plVar4[5] = 0;
        plVar4[4] = 0;
        plVar4[1] = 0;
        *plVar4 = 0;
        *plVar4 = (long)&DAT_013f05b8;
      }
      else {
        uVar3 = (**(code **)(*plVar9 + 0x28))(*plVar9,0,plVar4,0x201e,0);
        if (uVar3 != 0) {
          return uVar3;
        }
      }
    }
    lVar8 = ((long)*(int *)((long)plVar9 + 0xbc) + 4) * (ulong)*(uint *)(plVar9 + 7);
    uVar7 = *(undefined8 *)(param_1 + 8);
    uVar3 = (*(uint *)(param_1 + 0x28) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x28) & 0xff00ff) << 8;
    local_24 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar3 = (**(code **)(*(long *)plVar9[0xb] + 0x18))((long *)plVar9[0xb],&local_24,4,lVar8);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = (**(code **)(*(long *)plVar9[0xb] + 0x18))
                      ((long *)plVar9[0xb],uVar7,*(undefined4 *)((long)plVar9 + 0xbc),lVar8 + 4);
    if (uVar3 != 0) {
      return uVar3;
    }
  }
  iVar5 = (int)plVar9[0x10];
  *(int *)(plVar9 + 7) = (int)plVar9[7] + 1;
  if (iVar5 < 1) {
    uVar3 = 0;
  }
  else {
    lVar6 = 0;
    lVar8 = 0;
    uVar3 = 0;
    uVar1 = *(uint *)(param_1 + 0x28);
    do {
      if (uVar1 <= *(uint *)(plVar9[0xf] + lVar6 + 0x18)) {
        uVar2 = FUN_00fcde38(*(undefined8 *)(plVar9[0xf] + lVar6 + 0x10),uVar1);
        iVar5 = (int)plVar9[0x10];
        uVar3 = uVar2 | uVar3;
      }
      lVar8 = lVar8 + 1;
      lVar6 = lVar6 + 0x30;
    } while (lVar8 < iVar5);
  }
  return uVar3;
}

