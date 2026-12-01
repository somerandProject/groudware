// rea decompile_all
// name: FUN_00fd2c08
// address: 0xfd2c08
// body: available
// range: 0xfd2c08-0xfd2e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd2c08(long param_1,int param_2,long param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint local_40;
  long local_3c;
  uint local_34;
  
  if (*(long *)(param_1 + 0x60) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0xb8);
    lVar5 = 0;
  }
  else {
    uVar3 = (ulong)*(uint *)(param_1 + 0xb8);
    lVar5 = 0;
    if (uVar3 != 0) {
      lVar5 = (*(long *)(param_1 + 0x60) + -1) / (long)uVar3;
    }
    lVar5 = uVar3 + uVar3 * lVar5;
  }
  *(long *)(param_1 + 0x60) = lVar5;
  if (param_3 < (long)(lVar5 + uVar3)) {
LAB_00fd2c5c:
    uVar2 = 0x65;
  }
  else {
    if ((param_2 != 0) || (lVar5 != *(long *)(param_1 + 0x68))) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                        (*(long **)(param_1 + 0x50),&local_3c,8,lVar5);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_3c != -0x289c5edf06fa2a27) goto LAB_00fd2c5c;
    }
    uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                      (*(long **)(param_1 + 0x50),&local_34,4,lVar5 + 8);
    if ((int)uVar2 == 0) {
      uVar1 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
      *param_4 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                        (*(long **)(param_1 + 0x50),&local_34,4,lVar5 + 0xc);
      if ((int)uVar2 == 0) {
        uVar1 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
        *(uint *)(param_1 + 0x34) = uVar1 >> 0x10 | uVar1 << 0x10;
        uVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x10))
                          (*(long **)(param_1 + 0x50),&local_34,4,lVar5 + 0x10);
        if ((int)uVar2 == 0) {
          uVar1 = (local_34 & 0xff00ff00) >> 8 | (local_34 & 0xff00ff) << 8;
          *param_5 = uVar1 >> 0x10 | uVar1 << 0x10;
          lVar4 = *(long *)(param_1 + 0x60);
          if (lVar4 == 0) {
            uVar2 = FUN_00fd3880(*(undefined8 *)(param_1 + 0x50),lVar5 + 0x14,&local_40);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            uVar2 = FUN_00fd3880(*(undefined8 *)(param_1 + 0x50),lVar5 + 0x18,&local_34);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (local_34 == 0) {
              local_34 = *(uint *)(param_1 + 0xbc);
            }
            if (0x10000 < local_34) {
              return 0x65;
            }
            if (local_34 < 0x200) {
              return 0x65;
            }
            if (local_40 < 0x20) {
              return 0x65;
            }
            if (0x10000 < local_40) {
              return 0x65;
            }
            uVar3 = CONCAT44(local_34,local_40) & CONCAT44(local_34 - 1,local_40 - 1);
            if ((int)(uVar3 >> 0x20) != 0) {
              return 0x65;
            }
            if ((int)uVar3 != 0) {
              return 0x65;
            }
            uVar2 = FUN_00fcc388(param_1,&local_34,0xffffffff);
            lVar4 = *(long *)(param_1 + 0x60);
            *(uint *)(param_1 + 0xb8) = local_40;
          }
          else {
            local_40 = *(uint *)(param_1 + 0xb8);
            uVar2 = 0;
          }
          *(ulong *)(param_1 + 0x60) = lVar4 + (ulong)local_40;
        }
      }
    }
  }
  return uVar2;
}

