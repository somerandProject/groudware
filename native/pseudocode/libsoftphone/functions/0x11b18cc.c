// rea decompile_all
// name: FUN_011b18cc
// address: 0x11b18cc
// body: available
// range: 0x11b18cc-0x11b1e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011b18cc(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  int **ppiVar1;
  int iVar2;
  int iVar3;
  void *__s;
  int iVar4;
  uint uVar5;
  int in_w9;
  undefined4 ***pppuVar6;
  void *local_130;
  uint local_128;
  undefined4 ***local_120;
  int local_118;
  void *local_110;
  uint local_108;
  int ***local_100;
  undefined4 local_f8;
  undefined4 ***local_f0;
  int local_e8;
  undefined1 auStack_d0 [8];
  undefined1 *local_c8;
  int local_c0 [2];
  int **local_b8;
  undefined4 **local_b0;
  undefined4 ***local_a8;
  undefined4 **local_a0;
  undefined4 ***local_98;
  undefined4 ***local_90;
  int local_88;
  undefined4 ***local_80;
  int local_78;
  int ***local_70;
  void *local_68;
  
  iVar2 = *param_3;
  local_b8 = (int **)local_c0;
  pppuVar6 = *(undefined4 ****)(param_3 + 2);
  local_e8 = in_w9;
  local_a8 = &local_b0;
  local_98 = &local_a0;
  if (4 < iVar2) {
    iVar4 = iVar2 * 8 + 0x1f;
    iVar3 = iVar2 * 8 + 0x3e;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
                    /* try { // try from 011b1938 to 011b19c7 has its CatchHandler @ 011b1e38 */
    FUN_0109c300(&local_f0,iVar3 >> 5);
    FUN_0109c0bc(&local_f0,&local_a0);
    FUN_0109c34c(&local_f0);
    local_e8 = (int)local_a0;
  }
  if (local_98 == &local_a0) {
    local_e8 = 1;
  }
  local_68 = (void *)CONCAT44(local_68._4_4_,iVar2);
  local_f0 = local_98;
  local_70 = pppuVar6;
  FUN_0109c568(&local_f0,&local_70);
  iVar3 = *(int *)(param_2 + 1);
  iVar4 = iVar3 * 8;
  pppuVar6 = (undefined4 ***)*param_2;
  iVar2 = iVar4 + 0x1f;
  iVar4 = iVar4 + 0x3e;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  iVar2 = (int)local_b0;
  if (local_a8 == &local_b0) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4 >> 5) {
    FUN_0109c300(&local_f0);
    FUN_0109c0bc(&local_f0,&local_b0);
    FUN_0109c34c(&local_f0);
  }
  local_e8 = (int)local_b0;
  if (local_a8 == &local_b0) {
    local_e8 = 1;
  }
  local_f0 = local_a8;
  local_70 = pppuVar6;
  local_68._0_4_ = iVar3;
  FUN_0109c568(&local_f0,&local_70);
  local_c8 = auStack_d0;
  local_f0 = local_98;
  local_e8 = (int)local_a0;
  if (local_98 == &local_a0) {
    local_e8 = 1;
  }
                    /* try { // try from 011b1a30 to 011b1a3f has its CatchHandler @ 011b1e34 */
  FUN_0109becc(auStack_d0,&local_f0,0);
  local_f0 = local_98;
  local_e8 = (int)local_a0;
  if (local_98 == &local_a0) {
    local_e8 = 1;
  }
  FUN_0109d024(&local_70,&local_f0,1);
  pppuVar6 = local_a8;
  local_f0 = local_a8;
  iVar2 = (int)local_b0;
  if (local_a8 == &local_b0) {
    iVar2 = 1;
  }
  local_e8 = iVar2;
  iVar4 = FUN_0109c3a4(&local_f0);
  if ((1 < iVar2 - iVar4) || (1 < *(uint *)((long)pppuVar6 + (long)(iVar2 + -1) * 4))) {
    local_70 = pppuVar6;
    local_78 = (int)local_a0;
    if (local_98 == &local_a0) {
      local_78 = 1;
    }
    local_80 = local_98;
    local_68._0_4_ = iVar2;
    uVar5 = FUN_0109c854(&local_70,&local_80);
    if ((uVar5 >> 7 & 1) != 0) goto LAB_011b1c08;
  }
  do {
    do {
      local_f8 = 0x20;
                    /* try { // try from 011b1b28 to 011b1bc7 has its CatchHandler @ 011b1e44 */
      local_100 = (int ***)&local_f0;
      FUN_0120228c(&local_100);
      iVar3 = param_3[4];
      iVar4 = iVar3 * 8;
      pppuVar6 = *(undefined4 ****)(param_3 + 6);
      iVar2 = iVar4 + 0x1f;
      iVar4 = iVar4 + 0x3e;
      if (-1 < iVar2) {
        iVar4 = iVar2;
      }
      iVar2 = (int)local_b0;
      if (local_a8 == &local_b0) {
        iVar2 = 1;
      }
      if (iVar2 < iVar4 >> 5) {
        FUN_0109c300(&local_70);
        FUN_0109c0bc(&local_70,&local_b0);
        FUN_0109c34c(&local_70);
      }
      local_68._0_4_ = (int)local_b0;
      if (local_a8 == &local_b0) {
        local_68._0_4_ = 1;
      }
      local_80 = pppuVar6;
      local_78 = iVar3;
      local_70 = local_a8;
      FUN_0109c568(&local_70,&local_80);
      local_68._0_4_ = 8;
      local_70 = (int ***)&local_f0;
      FUN_011b2720(auStack_d0,&local_b0,&local_70);
      pppuVar6 = local_a8;
      local_70 = local_a8;
      iVar2 = (int)local_b0;
      if (local_a8 == &local_b0) {
        iVar2 = 1;
      }
      local_68._0_4_ = iVar2;
      iVar4 = FUN_0109c3a4(&local_70);
    } while ((iVar2 - iVar4 < 2) && (*(uint *)((long)pppuVar6 + (long)(iVar2 + -1) * 4) < 2));
    local_88 = (int)local_a0;
    if (local_98 == &local_a0) {
      local_88 = 1;
    }
    local_90 = local_98;
    local_80 = pppuVar6;
    local_78 = iVar2;
    uVar5 = FUN_0109c854(&local_80,&local_90);
  } while ((uVar5 >> 7 & 1) == 0);
LAB_011b1c08:
  ppiVar1 = (int **)(param_3 + 0xc);
  local_f0 = *(undefined4 ****)(param_3 + 0x10);
  local_e8 = param_3[0xe];
                    /* try { // try from 011b1c20 to 011b1c2b has its CatchHandler @ 011b1e40 */
  local_80 = (undefined4 ***)ppiVar1;
  FUN_0107d06c(ppiVar1,&local_f0);
  iVar3 = param_3[0xe];
  pppuVar6 = *(undefined4 ****)(param_3 + 0x10);
  iVar4 = iVar3 * 8;
  iVar2 = iVar4 + 0x1f;
  iVar4 = iVar4 + 0x3e;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  iVar2 = local_c0[0];
  if (local_b8 == (int **)local_c0) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4 >> 5) {
                    /* try { // try from 011b1c68 to 011b1c6f has its CatchHandler @ 011b1e0c */
    FUN_0109c300(&local_f0);
    FUN_0109c0bc(&local_f0,local_c0);
    FUN_0109c34c(&local_f0);
  }
  local_e8 = local_c0[0];
  if (local_b8 == (int **)local_c0) {
    local_e8 = 1;
  }
  local_68 = (void *)CONCAT44(local_68._4_4_,iVar3);
  local_f0 = (undefined4 ***)local_b8;
  local_70 = pppuVar6;
  FUN_0109c568(&local_f0,&local_70);
  local_f0 = *(undefined4 ****)(param_3 + 0x10);
  local_e8 = param_3[0xe];
                    /* try { // try from 011b1cc0 to 011b1ccb has its CatchHandler @ 011b1e30 */
  FUN_0107cea8(ppiVar1,&local_f0);
  local_f0 = (undefined4 ***)local_b8;
  if (local_b8 == (int **)local_c0) {
    local_c0[0] = 1;
  }
                    /* try { // try from 011b1ce8 to 011b1cfb has its CatchHandler @ 011b1e40 */
  local_e8 = local_c0[0];
  FUN_011b2720(auStack_d0,&local_b0,&local_f0);
  local_f0 = local_a8;
  local_e8 = (int)local_b0;
  if (local_a8 == &local_b0) {
    local_e8 = 1;
  }
  iVar4 = FUN_0109c414(&local_f0);
  iVar2 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    iVar2 = iVar4 + 7;
  }
  local_68 = (void *)0x0;
  uVar5 = iVar2 >> 3 & (iVar2 >> 0x1f ^ 0xffffffffU);
  local_70 = (int ***)CONCAT44(local_70._4_4_,uVar5);
  if (0 < iVar4) {
                    /* try { // try from 011b1d48 to 011b1d4f has its CatchHandler @ 011b1e1c */
    local_68 = operator_new__((ulong)uVar5);
  }
  __s = local_68;
  if (local_a8 == &local_b0) {
    local_b0._0_4_ = 1;
  }
  local_120 = local_a8;
  local_118 = (int)local_b0;
  local_110 = local_68;
  local_108 = uVar5;
  FUN_0109c6b0(&local_110,&local_120);
  local_130 = __s;
  local_128 = uVar5;
                    /* try { // try from 011b1d98 to 011b1da3 has its CatchHandler @ 011b1e20 */
  FUN_011b0f98(param_1,&local_130);
  if (0 < iVar4) {
    memset(__s,0,(ulong)uVar5);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  FUN_0109c34c(auStack_d0);
  FUN_0109c34c(local_c0);
  FUN_0109c34c(&local_b0);
  FUN_0109c34c(&local_a0);
  return 0xffff;
}

