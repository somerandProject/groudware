// rea decompile_all
// name: FUN_009942e0
// address: 0x9942e0
// body: available
// range: 0x9942e0-0x9945ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009942e0(undefined1 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  undefined4 *__s1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  void *__s2;
  int *piVar6;
  int *piVar7;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_c8 [2];
  undefined1 auStack_c0 [16];
  long local_b0;
  int local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [32];
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  
  FUN_0099476c(auStack_90);
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
                    /* try { // try from 00994318 to 00994327 has its CatchHandler @ 009945c8 */
  FUN_00994d54(local_c8,auStack_90,&local_e0);
  if (local_c8[0] == 0) {
                    /* try { // try from 00994354 to 00994383 has its CatchHandler @ 009945b8 */
    lVar5 = FUN_01237304();
    local_60 = "exp";
    local_58 = 3;
    iVar2 = FUN_0070c664(&local_b0,&local_60);
    piVar6 = &DAT_0148bbe8;
    if (iVar2 != local_a8) {
      piVar6 = (int *)(local_b0 + (long)iVar2 * 0x28 + 0x10);
    }
    lVar4 = *(long *)(piVar6 + 2);
    if (*piVar6 != 5) {
      lVar4 = 0;
    }
    if ((lVar4 < 1) || (lVar5 <= lVar4)) {
      __s2 = (void *)*param_3;
      iVar2 = *(int *)(param_3 + 1);
      local_58 = 6;
      local_60 = "appIds";
                    /* try { // try from 0099440c to 00994417 has its CatchHandler @ 009945b8 */
      iVar3 = FUN_0070c664(&local_b0,&local_60);
      piVar6 = &DAT_0148bbe8;
      if (iVar3 != local_a8) {
        piVar6 = (int *)(local_b0 + (long)iVar3 * 0x28 + 0x10);
      }
      piVar7 = piVar6 + 2;
      if (*piVar6 != 2) {
        piVar7 = (int *)&DAT_0148bbd8;
      }
      if (piVar7[2] != 0) {
        piVar6 = *(int **)piVar7;
        piVar7 = piVar6 + (long)piVar7[2] * 6;
        do {
          piVar1 = piVar6 + 2;
          if (*piVar6 != 1) {
            piVar1 = (int *)&DAT_0148bc10;
          }
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)piVar1 != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)piVar1;
          }
          if ((piVar1[2] == iVar2) &&
             ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
            *(undefined8 *)(param_1 + 9) = 0;
            *(undefined8 *)(param_1 + 1) = 0;
            *(undefined8 *)(param_1 + 0x10) = 0;
            *param_1 = 1;
            param_1[0x18] = 1;
            goto LAB_009944f4;
          }
          piVar6 = piVar6 + 6;
        } while (piVar6 != piVar7);
      }
      local_108 = 0xe;
      local_110 = "Invalid app ID";
                    /* try { // try from 009944e8 to 009944f3 has its CatchHandler @ 009945ac */
      FUN_009945e8(param_1,&local_110);
    }
    else {
      local_f8 = 0xf;
      local_100 = "License expired";
                    /* try { // try from 009943e0 to 009943eb has its CatchHandler @ 009945b0 */
      FUN_009945e8(param_1,&local_100);
    }
  }
  else {
    local_e8 = 0x11;
    local_f0 = "Invalid signature";
                    /* try { // try from 00994344 to 0099434f has its CatchHandler @ 009945b4 */
    FUN_009945e8(param_1,&local_f0);
  }
LAB_009944f4:
  FUN_0121c4d4(auStack_a0);
  FUN_006772d4(&local_b0);
  FUN_006772d4(auStack_c0);
  if ((int)local_68 != 0) {
    iVar2 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar2);
    FUN_008ee6b4((void *)((long)local_70 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar5 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar5 + -1));
      FUN_008ee6b4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  local_70 = (void *)0xffffffffffffffff;
  local_68 = 0x3fffffff7fffffff;
  FUN_011cf7e4(auStack_90);
  return;
}

