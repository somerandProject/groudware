// rea decompile_all
// name: FUN_0110e8ac
// address: 0x110e8ac
// body: available
// range: 0x110e8ac-0x110ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0110e9cc) */
/* WARNING: Removing unreachable block (ram,0x0110e9e4) */

bool FUN_0110e8ac(undefined8 param_1,long param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  int *piVar12;
  long lVar13;
  long local_c0;
  int local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  void *local_70;
  undefined4 local_68;
  int local_64;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  int local_48;
  
  FUN_01123cf8(&local_70);
  if ((int)param_3[1] == 0) {
    uVar7 = 0;
  }
  else {
    uVar10 = 0;
    do {
                    /* try { // try from 0110e8e8 to 0110e8f3 has its CatchHandler @ 0110ec9c */
      FUN_01123f18(&local_70,uVar10 & 0xffffffff,*(undefined1 *)(*param_3 + uVar10));
                    /* try { // try from 0110e8f4 to 0110e8fb has its CatchHandler @ 0110ec98 */
      iVar3 = FUN_01123d88(&local_70);
      if (iVar3 != 0) {
        bVar2 = false;
        goto LAB_0110ebb0;
      }
      uVar7 = (ulong)*(uint *)(param_3 + 1);
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar7);
  }
                    /* try { // try from 0110e918 to 0110e923 has its CatchHandler @ 0110ec70 */
  FUN_01123f18(&local_70,uVar7,0xfffffffe);
  local_80 = (void *)0x0;
  local_78 = 0;
                    /* try { // try from 0110e928 to 0110e933 has its CatchHandler @ 0110ec6c */
  FUN_01123db0(&local_70,&local_80);
  iVar3 = (int)local_78;
  if ((int)local_78 != 0) {
    lVar13 = *(long *)((long)local_80 + (long)(int)local_78 * 0x20 + -0x10);
    local_48 = 3;
    local_50 = "tel";
                    /* try { // try from 0110e95c to 0110e963 has its CatchHandler @ 0110ec64 */
    uVar5 = FUN_0121b4a8(&local_50);
    local_48 = 6;
    local_50 = "scheme";
                    /* try { // try from 0110e980 to 0110e98b has its CatchHandler @ 0110ec34 */
    lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_50);
    lVar8 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar4 == 1) {
        operator_delete__(pvVar11);
      }
    }
    piVar12 = *(int **)(lVar13 + 0x18);
    local_90 = (undefined1 *)((long)&uStack_88 + 4);
    uStack_88 = 0;
    iVar4 = *piVar12;
    if (piVar12[1] != iVar4) {
      local_48 = piVar12[1] - iVar4;
      local_50 = (char *)(*param_3 + (long)iVar4);
                    /* try { // try from 0110ea28 to 0110ea3b has its CatchHandler @ 0110ec68 */
      FUN_0121cc9c(&local_90,&local_50);
    }
    FUN_011095e0(&local_90);
    local_98 = 4;
    local_a0 = &DAT_002ab026;
                    /* try { // try from 0110ea50 to 0110ea67 has its CatchHandler @ 0110ec74 */
    lVar6 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
    uVar5 = FUN_0121b69c(&local_90);
    lVar8 = *(long *)(lVar6 + 8);
    *(undefined8 *)(lVar6 + 8) = uVar5;
    if (*(int *)(lVar8 + -4) != 0) {
      pvVar11 = (void *)(lVar8 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar4 == 1) {
        operator_delete__(pvVar11);
      }
    }
    lVar6 = *(long *)(piVar12 + 6);
    FUN_0121c4d4(&local_90);
    if (*(int *)(lVar6 + 0xc) != 0) {
      local_b0 = "Params";
      local_a8 = 6;
                    /* try { // try from 0110eac4 to 0110eacb has its CatchHandler @ 0110ec30 */
      lVar8 = FUN_0081a9b4(param_2 + 0x10,&local_b0);
      do {
        piVar12 = *(int **)(*(long *)(lVar6 + 0x10) + 0x10);
        lVar6 = *(long *)(*(long *)(lVar6 + 0x10) + 0x18);
        local_c0 = *param_3 + (long)*piVar12;
        local_b8 = piVar12[1] - *piVar12;
                    /* try { // try from 0110eb00 to 0110eb0b has its CatchHandler @ 0110ec88 */
        lVar13 = FUN_008ad5b4(lVar8 + 0x20,&local_c0);
        piVar12 = *(int **)(piVar12 + 6);
        if (piVar12 != (int *)0x0) {
          iVar4 = *piVar12;
          if (piVar12[1] != iVar4) {
            local_48 = piVar12[1] - iVar4;
            local_50 = (char *)(*param_3 + (long)iVar4);
                    /* try { // try from 0110eb3c to 0110eb43 has its CatchHandler @ 0110ec84 */
            uVar5 = FUN_0121b4a8(&local_50);
            lVar9 = *(long *)(lVar13 + 8);
            *(undefined8 *)(lVar13 + 8) = uVar5;
            if (*(int *)(lVar9 + -4) != 0) {
              pvVar11 = (void *)(lVar9 + -8);
              iVar4 = FUN_013a0a00(0xffffffff,pvVar11);
              if (iVar4 == 1) {
                operator_delete__(pvVar11);
              }
            }
          }
        }
      } while (*(int *)(lVar6 + 0xc) != 0);
    }
  }
  bVar2 = iVar3 != 0;
  uVar1 = local_78._4_4_;
  lVar6 = (long)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_80,0,lVar6 << 5);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
LAB_0110ebb0:
  uVar1 = local_58._4_4_;
  lVar6 = (long)(int)local_58._4_4_;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_60,0,lVar6 << 5);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  local_68 = 0;
  local_60 = (void *)0xffffffffffffffff;
  local_58 = 0x3fffffff7fffffff;
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 2);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return bVar2;
}

