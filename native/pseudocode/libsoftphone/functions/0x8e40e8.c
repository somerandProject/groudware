// rea decompile_all
// name: FUN_008e40e8
// address: 0x8e40e8
// body: available
// range: 0x8e40e8-0x8e42cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8e4178 to 0x13a6020 ali::hidden::fill<Rtp::Bridge::IVideoCodecInfo*> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8e4298 to 0x13a49a0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e40e8(long *param_1,int param_2,uint param_3,long param_4,uint param_5)

{
  void *__s;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *__s_00;
  long *plVar5;
  int iVar6;
  long lVar7;
  long local_70;
  int local_68;
  long local_60;
  uint local_58;
  long local_38;
  
  iVar3 = (int)param_1[1];
  uVar4 = param_5 - param_3;
  iVar6 = param_3 + param_2;
  local_38 = param_4;
  if (iVar6 == iVar3) {
    __s = (void *)(*param_1 + (long)iVar6 * 8);
    *(uint *)(param_1 + 1) = param_5 + param_2;
    if (param_4 != 0) {
      ali::hidden::fill<Rtp::Bridge::IVideoCodecInfo*>(__s,param_4,(ulong)uVar4);
      ali::hidden::fill<Rtp::Bridge::IVideoCodecInfo*>
                (*param_1 + (long)param_2 * 8,param_4,(ulong)param_3);
      return;
    }
    if (uVar4 != 0) {
      memset(__s,0,-(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
    }
    if (param_3 == 0) {
      return;
    }
    memset((void *)(*param_1 + (long)param_2 * 8),0,
           -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3);
    return;
  }
  local_70 = *param_1;
  local_68 = iVar3 + uVar4;
  local_60 = local_70 + (long)(int)(iVar3 - uVar4) * 8;
  *(int *)(param_1 + 1) = local_68;
  local_58 = uVar4;
  FUN_008e42d0(&local_70,&local_60);
  iVar3 = (int)param_1[1];
  lVar7 = *param_1;
  if ((int)(uVar4 * 2) < iVar3 - iVar6) {
    iVar1 = param_5 + param_2;
    local_60 = lVar7 + (long)iVar6 * 8;
    local_68 = iVar3 - iVar1;
    local_70 = lVar7 + (long)iVar1 * 8;
    local_58 = iVar3 - (uVar4 * 2 + iVar6);
    FUN_008e4558(&local_70,&local_60);
    plVar5 = (long *)*param_1;
    iVar6 = (int)((ulong)((long)&local_38 - (long)plVar5) >> 3);
    if ((plVar5 + (int)param_1[1] <= &local_38 || &local_38 < plVar5) || plVar5 == (long *)0x0) {
      iVar6 = -1;
    }
    if (-1 < iVar6) {
      __s_00 = plVar5 + param_2;
      uVar2 = 0;
      if (iVar1 <= iVar6) {
        uVar2 = uVar4;
      }
      param_4 = plVar5[(int)(uVar2 + iVar6)];
      if (param_4 != 0) goto LAB_008e4250;
      goto joined_r0x008e42a4;
    }
    __s_00 = plVar5 + param_2;
  }
  else {
    __s_00 = (long *)(lVar7 + (long)param_2 * 8);
  }
  if (param_4 != 0) {
LAB_008e4250:
    ali::hidden::fill<Rtp::Bridge::IVideoCodecInfo*>(__s_00,param_4,param_5);
    return;
  }
joined_r0x008e42a4:
  if (param_5 != 0) {
    memset(__s_00,0,-(ulong)(param_5 >> 0x1f) & 0xfffffff800000000 | (ulong)param_5 << 3);
  }
  return;
}

