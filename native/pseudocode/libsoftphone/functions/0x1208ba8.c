// rea decompile_all
// name: FUN_01208ba8
// address: 0x1208ba8
// body: available
// range: 0x1208ba8-0x1208f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01208f00) */
/* WARNING: Removing unreachable block (ram,0x01208f14) */

undefined8 FUN_01208ba8(long param_1,long *param_2)

{
  short *psVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  void *pvVar12;
  void *local_90;
  undefined8 local_88;
  undefined *local_80;
  undefined4 local_78;
  int *local_70;
  int local_68;
  
  local_68 = (int)param_2[1] + -10;
  if (((int)param_2[1] < 10) ||
     (param_2 = (long *)*param_2, *param_2 != 0x74616469646e6163 || (short)param_2[1] != 0x3a65)) {
    return 0;
  }
  local_70 = (int *)((long)param_2 + 10);
  local_90 = (void *)0x0;
  local_88 = 0;
  local_80 = &DAT_0027a833;
  local_78 = 1;
                    /* try { // try from 01208c54 to 01208c6b has its CatchHandler @ 01208f50 */
  FUN_0121bea4(&local_90,&local_70,&local_80,0x7fffffff,1);
  iVar5 = (int)local_88;
  if ((int)local_88 < 8) {
    uVar9 = 0;
joined_r0x01208cc4:
    if (iVar5 == 0) goto LAB_01208d04;
  }
  else {
    if (*(int *)((long)local_90 + 0x68) == 3) {
      psVar1 = (short *)&DAT_002bc31a;
      if (*(short **)((long)local_90 + 0x60) != (short *)0x0) {
        psVar1 = *(short **)((long)local_90 + 0x60);
      }
      if (*psVar1 == 0x7974 && (char)psVar1[1] == 'p') {
                    /* try { // try from 01208d2c to 01208dcb has its CatchHandler @ 01208f4c */
        FUN_0121cbc8(param_1,local_90,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x10,(long)local_90 + 0x10,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x20,(long)local_90 + 0x20,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x30,(long)local_90 + 0x30,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x40,(long)local_90 + 0x40,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x50,(long)local_90 + 0x50,0,0x7fffffff);
        FUN_0121cbc8(param_1 + 0x60,(long)local_90 + 0x70,0,0x7fffffff);
        if (9 < (int)local_88) {
          lVar6 = 0;
          iVar5 = 9;
          do {
            piVar8 = *(int **)((long)local_90 + lVar6 + 0x80);
            iVar3 = *(int *)((long)local_90 + lVar6 + 0x88);
            piVar2 = &DAT_002bc31a;
            if (piVar8 != (int *)0x0) {
              piVar2 = piVar8;
            }
            if (iVar3 == 5) {
              if (*piVar2 == 0x64646172 && (char)piVar2[1] == 'r') {
                    /* try { // try from 01208e10 to 01208e1f has its CatchHandler @ 01208f48 */
                FUN_0121cbc8(param_1 + 0x70,(long)local_90 + lVar6 + 0x90,0,0x7fffffff);
              }
              else {
                if (*piVar2 != 0x726f7072 || (char)piVar2[1] != 't') goto LAB_01208e90;
                    /* try { // try from 01208f28 to 01208f37 has its CatchHandler @ 01208f48 */
                FUN_0121cbc8(param_1 + 0x80,(long)local_90 + lVar6 + 0x90,0,0x7fffffff);
              }
            }
            else {
LAB_01208e90:
              piVar8 = *(int **)((long)local_90 + lVar6 + 0x90);
              local_68 = *(undefined4 *)((long)local_90 + lVar6 + 0x98);
              local_70 = &DAT_002bc31a;
              if (piVar8 != (int *)0x0) {
                local_70 = piVar8;
              }
                    /* try { // try from 01208ea8 to 01208eaf has its CatchHandler @ 01208f84 */
              uVar9 = FUN_0121b4a8(&local_70);
                    /* try { // try from 01208ebc to 01208ec7 has its CatchHandler @ 01208f54 */
              local_70 = piVar2;
              local_68 = iVar3;
              lVar4 = FUN_008ad5b4(param_1 + 0x90,&local_70);
              lVar7 = *(long *)(lVar4 + 8);
              *(undefined8 *)(lVar4 + 8) = uVar9;
              if (*(int *)(lVar7 + -4) != 0) {
                pvVar12 = (void *)(lVar7 + -8);
                iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
                if (iVar3 == 1) {
                  operator_delete__(pvVar12);
                }
              }
            }
            lVar6 = lVar6 + 0x20;
            iVar5 = iVar5 + 2;
          } while (iVar5 < (int)local_88);
        }
        uVar9 = 1;
        iVar5 = (int)local_88;
        goto joined_r0x01208cc4;
      }
    }
    uVar9 = 0;
  }
  uVar11 = (long)iVar5 - 1;
  uVar10 = (uint)uVar11;
  local_88 = CONCAT44(local_88._4_4_,uVar10);
  FUN_0121c4d4((void *)((long)local_90 + uVar11 * 0x10));
  while (uVar10 != 0) {
    lVar6 = (long)(int)local_88;
    local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
    local_88 = CONCAT44(local_88._4_4_,(int)(lVar6 + -1));
    FUN_0121c4d4((void *)((long)local_90 + (lVar6 + -1) * 0x10));
    uVar10 = (int)uVar11 - 1;
    uVar11 = (ulong)uVar10;
  }
LAB_01208d04:
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return uVar9;
}

