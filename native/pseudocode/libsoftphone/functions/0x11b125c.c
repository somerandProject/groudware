// rea decompile_all
// name: FUN_011b125c
// address: 0x11b125c
// body: available
// range: 0x11b125c-0x11b184b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11b1848 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011b125c(undefined8 param_1,long *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  void *__s;
  uint uVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  uint *puVar7;
  uint *puVar8;
  void *local_1b0;
  uint local_1a8;
  uint *local_1a0;
  uint local_198;
  void *local_190;
  uint local_188;
  uint *local_180;
  uint local_178;
  long local_170;
  int local_168;
  uint *local_160;
  undefined4 local_158;
  undefined1 auStack_150 [8];
  undefined1 *local_148;
  uint *local_140;
  uint local_138;
  uint auStack_130 [16];
  uint local_f0 [2];
  uint *local_e8;
  uint local_e0 [2];
  uint *local_d8;
  uint local_d0 [2];
  uint *local_c8;
  uint *local_c0;
  uint uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  uint *local_88;
  uint local_80;
  undefined8 local_78;
  void *local_70;
  
  iVar5 = *(int *)(param_3 + 1);
  local_d8 = local_e0;
  puVar7 = local_f0;
  puVar8 = (uint *)*param_3;
  local_e8 = puVar7;
  local_c8 = local_d0;
  if (4 < iVar5) {
    iVar6 = iVar5 * 8 + 0x1f;
    iVar1 = iVar5 * 8 + 0x3e;
    if (-1 < iVar6) {
      iVar1 = iVar6;
    }
                    /* try { // try from 011b12cc to 011b12d3 has its CatchHandler @ 011b1894 */
    FUN_0109c300(&local_c0,iVar1 >> 5);
    FUN_0109c0bc(&local_c0,local_d0);
    FUN_0109c34c(&local_c0);
    puVar7 = (uint *)(ulong)local_d0[0];
  }
  uStack_b8 = (uint)puVar7;
  if (local_c8 == local_d0) {
    uStack_b8 = 1;
  }
  local_70 = (void *)CONCAT44(local_70._4_4_,iVar5);
  local_c0 = local_c8;
  local_78 = puVar8;
  FUN_0109c568(&local_c0,&local_78);
  local_140 = local_c8;
  local_138 = local_d0[0];
  if (local_c8 == local_d0) {
    local_138 = 1;
  }
                    /* try { // try from 011b1334 to 011b133b has its CatchHandler @ 011b1898 */
  uVar4 = FUN_011b2e48(&local_140);
  if (0 < param_4 && (uVar4 & 1) == 0) {
    uStack_a0 = 0;
    local_98 = (long *)0x0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    local_c0 = (uint *)0x0;
    uStack_a8 = 0;
    local_a1 = 0;
    uStack_b0 = 0;
                    /* try { // try from 011b1360 to 011b136f has its CatchHandler @ 011b1880 */
    FUN_011b2b9c(&local_78,local_d0,param_4,&local_c0);
    if (local_78._1_1_ != '\0') {
                    /* try { // try from 011b1838 to 011b184b has its CatchHandler @ 011b1868 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
    cVar3 = (char)local_78;
    local_78._0_2_ = CONCAT11(1,(char)local_78);
    if (local_98 != (long *)0x0) {
                    /* try { // try from 011b1394 to 011b139b has its CatchHandler @ 011b1864 */
      (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    }
    if (cVar3 == '\0') {
      iVar5 = 0x28;
      uVar4 = 2;
      goto LAB_011b17f8;
    }
  }
  iVar1 = *(int *)(param_3 + 5);
  puVar7 = (uint *)param_3[4];
  iVar6 = iVar1 * 8;
  iVar5 = iVar6 + 0x1f;
  iVar6 = iVar6 + 0x3e;
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  uVar4 = local_e0[0];
  if (local_d8 == local_e0) {
    uVar4 = 1;
  }
  if ((int)uVar4 < iVar6 >> 5) {
                    /* try { // try from 011b13dc to 011b13e3 has its CatchHandler @ 011b1894 */
    FUN_0109c300(&local_c0);
    FUN_0109c0bc(&local_c0,local_e0);
    FUN_0109c34c(&local_c0);
  }
  uStack_b8 = local_e0[0];
  if (local_d8 == local_e0) {
    uStack_b8 = 1;
  }
  local_70 = (void *)CONCAT44(local_70._4_4_,iVar1);
  local_c0 = local_d8;
  local_78 = puVar7;
  FUN_0109c568(&local_c0,&local_78);
  local_148 = auStack_150;
  local_c0 = local_c8;
  uStack_b8 = local_d0[0];
  if (local_c8 == local_d0) {
    uStack_b8 = 1;
  }
                    /* try { // try from 011b1448 to 011b1457 has its CatchHandler @ 011b1890 */
  FUN_0109becc(auStack_150,&local_c0,0);
  local_c0 = local_c8;
  uStack_b8 = local_d0[0];
  if (local_c8 == local_d0) {
    uStack_b8 = 1;
  }
  FUN_0109d024(&local_78,&local_c0,1);
  puVar7 = local_d8;
  local_c0 = local_d8;
  uVar4 = local_e0[0];
  if (local_d8 == local_e0) {
    uVar4 = 1;
  }
  uStack_b8 = uVar4;
  iVar5 = FUN_0109c3a4(&local_c0);
  if (((int)(uVar4 - iVar5) < 2) && (puVar7[(int)(uVar4 - 1)] < 2)) {
LAB_011b14f4:
    iVar5 = 0x28;
    uVar4 = 2;
  }
  else {
    local_78 = puVar7;
    local_70 = (void *)CONCAT44(local_70._4_4_,uVar4);
    local_80 = local_d0[0];
    if (local_c8 == local_d0) {
      local_80 = 1;
    }
    local_88 = local_c8;
    uVar4 = FUN_0109c854(&local_78,&local_88);
    if ((uVar4 >> 7 & 1) == 0) goto LAB_011b14f4;
    do {
      do {
        local_158 = 0x40;
                    /* try { // try from 011b154c to 011b15eb has its CatchHandler @ 011b18a0 */
        local_160 = auStack_130;
        FUN_0120228c(&local_160);
        iVar1 = *(int *)(param_3 + 3);
        iVar6 = iVar1 * 8;
        puVar7 = (uint *)param_3[2];
        iVar5 = iVar6 + 0x1f;
        iVar6 = iVar6 + 0x3e;
        if (-1 < iVar5) {
          iVar6 = iVar5;
        }
        uVar4 = local_f0[0];
        if (local_e8 == local_f0) {
          uVar4 = 1;
        }
        if ((int)uVar4 < iVar6 >> 5) {
          FUN_0109c300(&local_c0);
          FUN_0109c0bc(&local_c0,local_f0);
          FUN_0109c34c(&local_c0);
        }
        uStack_b8 = local_f0[0];
        if (local_e8 == local_f0) {
          uStack_b8 = 1;
        }
        local_70 = (void *)CONCAT44(local_70._4_4_,iVar1);
        local_c0 = local_e8;
        local_78 = puVar7;
        FUN_0109c568(&local_c0,&local_78);
        uStack_b8 = 0x10;
        local_c0 = auStack_130;
        FUN_011b2720(auStack_150,local_f0,&local_c0);
        puVar7 = local_e8;
        local_c0 = local_e8;
        uVar4 = local_f0[0];
        if (local_e8 == local_f0) {
          uVar4 = 1;
        }
        uStack_b8 = uVar4;
        iVar5 = FUN_0109c3a4(&local_c0);
      } while (((int)(uVar4 - iVar5) < 2) && (puVar7[(int)(uVar4 - 1)] < 2));
      local_70 = (void *)CONCAT44(local_70._4_4_,uVar4);
      local_80 = local_d0[0];
      if (local_c8 == local_d0) {
        local_80 = 1;
      }
      local_88 = local_c8;
      local_78 = puVar7;
      uVar4 = FUN_0109c854(&local_78,&local_88);
    } while ((uVar4 >> 7 & 1) == 0);
    local_c0 = local_e8;
    uVar4 = local_f0[0];
    if (local_e8 == local_f0) {
      uVar4 = 1;
    }
    _uStack_b8 = CONCAT44(uStack_b4,uVar4);
    iVar6 = FUN_0109c414(&local_c0);
    local_168 = (int)param_2[1];
    iVar5 = iVar6 + 0xe;
    if (-1 < iVar6 + 7) {
      iVar5 = iVar6 + 7;
    }
    iVar5 = iVar5 >> 3;
    if (iVar5 < local_168) {
      *(int *)(param_2 + 1) = iVar5;
      local_168 = iVar5;
    }
    else if (local_168 < iVar5) {
                    /* try { // try from 011b168c to 011b1697 has its CatchHandler @ 011b1860 */
      FUN_0070e38c(param_2,iVar5);
      lVar2 = param_2[1];
      *(int *)(param_2 + 1) = iVar5;
      __n = (long)iVar5 - (long)(int)lVar2;
      local_168 = iVar5;
      if ((int)__n != 0) {
        memset((void *)(*param_2 + (long)(int)lVar2),0,__n);
        local_168 = (int)param_2[1];
      }
    }
    local_170 = *param_2;
    if (local_e8 == local_f0) {
      local_f0[0] = 1;
    }
    local_180 = local_e8;
    local_178 = local_f0[0];
    FUN_0109c6b0(&local_170,&local_180);
    local_c0 = auStack_130;
    uStack_b8 = 0x10;
                    /* try { // try from 011b1708 to 011b171b has its CatchHandler @ 011b1860 */
    FUN_011b2720(auStack_150,local_e0,&local_c0);
    local_c0 = local_d8;
    uStack_b8 = local_e0[0];
    if (local_d8 == local_e0) {
      uStack_b8 = 1;
    }
    iVar6 = FUN_0109c414(&local_c0);
    iVar5 = iVar6 + 0xe;
    if (-1 < iVar6 + 7) {
      iVar5 = iVar6 + 7;
    }
    local_70 = (void *)0x0;
    uVar4 = iVar5 >> 3 & (iVar5 >> 0x1f ^ 0xffffffffU);
    local_78 = (uint *)CONCAT44(local_78._4_4_,uVar4);
    if (0 < iVar6) {
                    /* try { // try from 011b1768 to 011b176f has its CatchHandler @ 011b184c */
      local_70 = operator_new__((ulong)uVar4);
    }
    __s = local_70;
    if (local_d8 == local_e0) {
      local_e0[0] = 1;
    }
    local_1a0 = local_d8;
    local_198 = local_e0[0];
    local_190 = local_70;
    local_188 = uVar4;
    FUN_0109c6b0(&local_190,&local_1a0);
    local_1b0 = __s;
    local_1a8 = uVar4;
                    /* try { // try from 011b17b8 to 011b17c3 has its CatchHandler @ 011b1850 */
    FUN_011b0f98(param_1,&local_1b0);
    if (0 < iVar6) {
      memset(__s,0,(ulong)uVar4);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    uVar4 = 0xff;
    iVar5 = 0xff;
  }
  FUN_0109c34c(auStack_150);
LAB_011b17f8:
  FUN_0109c34c(local_f0);
  FUN_0109c34c(local_e0);
  FUN_0109c34c(local_d0);
  return uVar4 | iVar5 << 8;
}

