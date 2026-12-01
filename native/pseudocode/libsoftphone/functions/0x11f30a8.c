// rea decompile_all
// name: FUN_011f30a8
// address: 0x11f30a8
// body: available
// range: 0x11f30a8-0x11f34ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011f313c) */
/* WARNING: Removing unreachable block (ram,0x011f3154) */

long FUN_011f30a8(int *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ushort *puVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 local_b0;
  int local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined8 local_70;
  undefined4 local_68;
  ushort local_64;
  ushort local_62;
  undefined8 local_60;
  int local_58;
  undefined4 *local_50;
  undefined8 local_48;
  
  FUN_011f2ee4(&local_50);
                    /* try { // try from 011f30d0 to 011f30d7 has its CatchHandler @ 011f354c */
  uVar4 = FUN_0121b69c(&local_50);
  local_98 = 4;
  local_a0 = (undefined4 *)&DAT_00291731;
                    /* try { // try from 011f30f4 to 011f30fb has its CatchHandler @ 011f351c */
  lVar5 = FUN_008ad5b4(param_2 + 0x20,&local_a0);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar9 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  FUN_0121c4d4(&local_50);
  iVar3 = *param_1;
  if (iVar3 == 8) {
    local_50 = (undefined4 *)0x0;
    local_48 = 0;
    local_60 = *(undefined8 *)(param_1 + 4);
    local_58 = param_1[2];
                    /* try { // try from 011f3194 to 011f319f has its CatchHandler @ 011f3508 */
    uVar6 = FUN_0104b084(&local_50,6,&local_60);
    if ((uVar6 & 1) != 0) {
      local_70 = &local_64;
      local_68 = 0;
      local_64 = local_64 & 0xff00;
      local_a0 = local_50;
      local_98 = (int)local_48;
                    /* try { // try from 011f31cc to 011f31d7 has its CatchHandler @ 011f34f4 */
      FUN_0104cee4(&local_70,&local_a0);
                    /* try { // try from 011f31d8 to 011f31df has its CatchHandler @ 011f34f0 */
      uVar4 = FUN_0121b69c(&local_70);
      lVar5 = *(long *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = uVar4;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar9 = (void *)(lVar5 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar3 == 1) {
          operator_delete__(pvVar9);
        }
      }
      FUN_0121c4d4(&local_70);
    }
    uVar2 = local_48._4_4_;
    lVar5 = (long)(int)local_48._4_4_;
    local_48 = (ulong)local_48._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_50,0,lVar5 << 2);
    }
    if (local_50 != (undefined4 *)0x0) {
      operator_delete__(local_50);
    }
    if ((uVar6 & 1) != 0) {
      return param_2;
    }
    iVar3 = *param_1;
  }
  iVar1 = param_1[2];
  if ((iVar3 == 7) && (iVar1 == 4)) {
    uVar2 = (**(uint **)(param_1 + 4) & 0xff00ff00) >> 8 |
            (**(uint **)(param_1 + 4) & 0xff00ff) << 8;
    local_70 = (ushort *)CONCAT44(local_70._4_4_,uVar2 >> 0x10 | uVar2 << 0x10);
    FUN_010ba958(&local_a0,&local_70);
LAB_011f3324:
    local_50 = (undefined4 *)((ulong)&local_a0 | 4);
    local_48 = CONCAT44(local_48._4_4_,(int)local_a0 + -1);
    uVar4 = FUN_0121b4a8(&local_50);
    lVar5 = *(long *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar4;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar9 = (void *)(lVar5 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar3 == 1) {
        operator_delete__(pvVar9);
      }
    }
    return param_2;
  }
  if ((iVar3 == 7) && (iVar1 == 0x10)) {
    puVar8 = *(ushort **)(param_1 + 4);
    local_64 = puVar8[6] >> 8 | puVar8[6] << 8;
    local_62 = puVar8[7] >> 8 | puVar8[7] << 8;
    local_70 = (ushort *)
               CONCAT26(puVar8[3] >> 8 | puVar8[3] << 8,
                        CONCAT24(puVar8[2] >> 8 | puVar8[2] << 8,
                                 CONCAT22(puVar8[1] >> 8 | puVar8[1] << 8,
                                          *puVar8 >> 8 | *puVar8 << 8)));
    local_68 = CONCAT22(puVar8[5] >> 8 | puVar8[5] << 8,puVar8[4] >> 8 | puVar8[4] << 8);
    FUN_010bae70(&local_a0,&local_70);
    goto LAB_011f3324;
  }
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_48 = local_48 & 0xffffff0000000000;
  if (iVar3 == 1) {
    local_a0 = *(undefined4 **)(param_1 + 4);
                    /* try { // try from 011f339c to 011f340b has its CatchHandler @ 011f3504 */
    local_98 = iVar1;
    iVar3 = FUN_0104c298(&local_50,&local_a0,0xfffd);
    if (iVar3 == 0) goto LAB_011f3474;
    iVar3 = *param_1;
  }
  if (iVar3 == 2) {
    local_a0 = *(undefined4 **)(param_1 + 4);
    local_98 = param_1[2];
    iVar3 = FUN_0104c298(&local_50,&local_a0,0xfffd);
    if (iVar3 == 0) goto LAB_011f3474;
    iVar3 = *param_1;
  }
  if (iVar3 == 6) {
    local_a0 = *(undefined4 **)(param_1 + 4);
    local_98 = param_1[2];
    iVar3 = FUN_0104c298(&local_50,&local_a0,0xfffd);
    if (iVar3 == 0) {
LAB_011f3474:
      local_a0 = &DAT_002bc31a;
      if (local_50 != (undefined4 *)0x0) {
        local_a0 = local_50;
      }
      local_98 = (int)local_48;
                    /* try { // try from 011f3494 to 011f349b has its CatchHandler @ 011f3504 */
      uVar4 = FUN_0121b4a8(&local_a0);
      lVar5 = *(long *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = uVar4;
      if (*(int *)(lVar5 + -4) != 0) {
        pvVar9 = (void *)(lVar5 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar3 == 1) {
          operator_delete__(pvVar9);
        }
      }
      FUN_0121c4d4(&local_50);
      return param_2;
    }
  }
  FUN_0121c4d4(&local_50);
  plVar10 = (long *)(param_2 + 8);
  lVar5 = *plVar10;
  *plVar10 = (long)&DAT_003217e4;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar9 = (void *)(lVar5 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar3 == 1) {
      operator_delete__(pvVar9);
    }
  }
  local_b0 = *(undefined8 *)(param_1 + 4);
  local_a8 = param_1[2];
  FUN_0108e094(plVar10,&local_b0,0);
  return param_2;
}

