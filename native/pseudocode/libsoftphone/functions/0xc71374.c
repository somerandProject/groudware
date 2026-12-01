// rea decompile_all
// name: FUN_00c71374
// address: 0xc71374
// body: available
// range: 0xc71374-0xc7164f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c71374(undefined8 *param_1,ulong param_2,int param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  int iVar7;
  long local_130;
  undefined8 *local_128;
  undefined1 auStack_118 [16];
  long local_108;
  undefined8 *local_100;
  undefined8 auStack_f0 [2];
  undefined1 auStack_e0 [8];
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  undefined **local_b8;
  undefined8 *local_b0;
  undefined1 auStack_a0 [16];
  char *local_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [8];
  long local_70;
  
  iVar2 = FUN_006af304(&DAT_014a8e98);
  if (0x15 < iVar2) {
    uStack_88 = 0x23;
    local_90 = "android.permission.READ_PHONE_STATE";
    uVar5 = FUN_01302404(&local_90);
    if ((uVar5 & 1) != 0) {
      iVar2 = FUN_006af304(&DAT_014a8e98);
      if (iVar2 < 0x18) {
        iVar2 = -1;
      }
      else {
        iVar2 = FUN_012fd5a4();
      }
      FUN_01302ad8(auStack_e0);
                    /* try { // try from 00c71408 to 00c71413 has its CatchHandler @ 00c71674 */
      FUN_012fd2b0(&local_b8,auStack_e0);
      local_d8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_c8);
                    /* try { // try from 00c71420 to 00c7142f has its CatchHandler @ 00c7166c */
      FUN_012fd0d4(&local_108,&local_b8);
      pcVar6 = *(char **)((long)auStack_f0 + *(long *)(local_108 + -0x18));
      if ((pcVar6 != (char *)0x0) && (*pcVar6 == '\0')) {
        lVar1 = (long)&local_108 + *(long *)(local_108 + -0x30);
        if ((iVar2 < 0) || ((param_2 & 1) == 0)) {
                    /* try { // try from 00c7159c to 00c7159f has its CatchHandler @ 00c71664 */
          iVar2 = FUN_012da08c(lVar1);
          if (param_3 < iVar2) {
                    /* try { // try from 00c715a8 to 00c715bb has its CatchHandler @ 00c71660 */
            FUN_012dce40(&local_130,&local_108,param_3);
                    /* try { // try from 00c715c8 to 00c715db has its CatchHandler @ 00c71650 */
            FUN_012702f0(auStack_78,&DAT_014aa9d0,(long)&local_130 + *(long *)(local_130 + -0x18));
            param_1[2] = &DAT_014aa9d0;
            param_1[4] = local_70;
            if (local_70 != 0) {
              *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
            }
            param_1[3] = &PTR_FUN_013a97c0;
            *param_1 = &PTR_LAB_013e1bc8;
            param_1[1] = &PTR_LAB_013e1bf0;
            FUN_0126cb58(auStack_78);
            local_128 = &DAT_013a97e0;
            FUN_0126cb58(auStack_118);
LAB_00c7162c:
            local_100 = &DAT_013a97e0;
            FUN_0126cb58(auStack_f0);
            local_b0 = &DAT_013a97e0;
            FUN_0126cb58(auStack_a0);
            return;
          }
        }
        else {
                    /* try { // try from 00c714d4 to 00c714d7 has its CatchHandler @ 00c71668 */
          iVar3 = FUN_012da08c(lVar1);
          if (iVar3 != 0) {
            iVar7 = 0;
            do {
                    /* try { // try from 00c71508 to 00c71517 has its CatchHandler @ 00c716ac */
              FUN_012dce40(&local_130,&local_108,iVar7);
                    /* try { // try from 00c71528 to 00c71533 has its CatchHandler @ 00c71698 */
              FUN_012702f0(auStack_78,&DAT_014aa9d0,(long)&local_130 + *(long *)(local_130 + -0x18))
              ;
              param_1[2] = &DAT_014aa9d0;
              param_1[4] = local_70;
              if (local_70 != 0) {
                *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
              }
              param_1[3] = &PTR_FUN_013a97c0;
              *param_1 = &PTR_LAB_013e1bc8;
              param_1[1] = &PTR_LAB_013e1bf0;
              FUN_0126cb58(auStack_78);
              local_128 = &DAT_013a97e0;
              FUN_0126cb58(auStack_118);
                    /* try { // try from 00c71570 to 00c71577 has its CatchHandler @ 00c71684 */
              iVar4 = FUN_012fe478(param_1);
              if (iVar4 == iVar2) goto LAB_00c7162c;
              param_1[1] = &DAT_013a97e0;
              FUN_0126cb58(param_1 + 3);
              iVar7 = iVar7 + 1;
            } while (iVar3 != iVar7);
          }
        }
      }
      local_100 = &DAT_013a97e0;
      FUN_0126cb58(auStack_f0);
      local_b0 = &DAT_013a97e0;
      FUN_0126cb58(auStack_a0);
    }
  }
  local_b8 = &PTR_FUN_013a97c0;
  local_b0 = (undefined8 *)0x0;
  param_1[3] = &PTR_FUN_013a97c0;
  param_1[4] = 0;
  param_1[1] = &DAT_013a97e0;
  param_1[2] = &DAT_014aa9d0;
  FUN_0126cb58(&local_b8);
  *param_1 = &PTR_LAB_013e1bc8;
  param_1[1] = &PTR_LAB_013e1bf0;
  return;
}

