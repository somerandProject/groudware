// rea decompile_all
// name: FUN_00fce4cc
// address: 0xfce4cc
// body: available
// range: 0xfce4cc-0xfce6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fce4cc(long param_1,int param_2,int param_3)

{
  void *__s;
  long lVar1;
  int iVar2;
  void *__s_00;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long local_48;
  
  uVar9 = (ulong)(param_2 + 0x1000) + 0xffffffff021 >> 0xc;
  iVar4 = FUN_00fcf21c(param_1,uVar9 & 0xffffffff,&local_48);
  lVar1 = local_48;
  if (iVar4 == 0) {
    iVar4 = (int)uVar9;
    lVar6 = 0x88;
    if (iVar4 != 0) {
      lVar6 = 0;
    }
    __s_00 = (void *)(local_48 + lVar6);
    iVar3 = 0;
    if (iVar4 != 0) {
      iVar3 = iVar4 * -0x1000 + 0x22;
    }
    iVar2 = iVar3 + param_2;
    if (iVar2 == 1) {
      memset(__s_00,0,(long)(((int)local_48 - (int)__s_00) + 0x8000));
    }
    lVar1 = lVar1 + 0x4000;
    if ((*(int *)((long)__s_00 + (long)iVar2 * 4 + -4) != 0) && (*(int *)(param_1 + 0x58) != 0)) {
      uVar9 = (ulong)(*(int *)(param_1 + 0x58) + 0x1000) + 0xffffffff021 >> 0xc;
      iVar4 = FUN_00fcf21c(param_1,uVar9 & 0xffffffff,&local_48);
      if (iVar4 == 0) {
        iVar4 = (int)uVar9;
        lVar6 = 0x88;
        if (iVar4 != 0) {
          lVar6 = 0;
        }
        lVar5 = local_48 + 0x4000;
        iVar8 = 0;
        if (iVar4 != 0) {
          iVar8 = iVar4 * -0x1000 + 0x22;
        }
        lVar6 = local_48 + lVar6 + -4;
      }
      else {
        lVar5 = 0;
        lVar6 = 0;
        iVar8 = 0;
      }
      lVar7 = 0;
      iVar8 = *(int *)(param_1 + 0x58) + iVar8;
      do {
        if (iVar8 < (int)(uint)*(ushort *)(lVar5 + lVar7)) {
          *(undefined2 *)(lVar5 + lVar7) = 0;
        }
        lVar7 = lVar7 + 2;
      } while (lVar7 != 0x4000);
      __s = (void *)(lVar6 + (long)(iVar8 + 1) * 4);
      memset(__s,0,(long)((int)lVar5 - (int)__s));
    }
    uVar9 = (ulong)(param_3 * 0x17f & 0x1fff);
    if (*(short *)(lVar1 + uVar9 * 2) != 0) {
      iVar4 = iVar3 + param_2 + 1;
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xc304,
                       "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
          return 0xb;
        }
        uVar9 = (ulong)((int)uVar9 + 1U & 0x1fff);
      } while (*(short *)(lVar1 + uVar9 * 2) != 0);
    }
    iVar4 = 0;
    *(int *)((long)__s_00 + (long)iVar2 * 4 + -4) = param_3;
    *(short *)(lVar1 + uVar9 * 2) = (short)iVar2;
  }
  return iVar4;
}

