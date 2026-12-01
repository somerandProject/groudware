// rea decompile_all
// name: FUN_00bde160
// address: 0xbde160
// body: available
// range: 0xbde160-0xbde427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00bde160(long param_1,undefined4 param_2,undefined8 *param_3,ulong param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  int local_d8 [2];
  void *local_d0;
  undefined4 local_c8;
  int local_c4;
  undefined8 local_c0;
  int local_b8 [2];
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_88 [16];
  void *local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  local_68 = 0;
  FUN_00bddc2c(auStack_88,param_2,&local_a0);
                    /* try { // try from 00bde1c4 to 00bde1cb has its CatchHandler @ 00bde434 */
  local_b0 = (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x38))
                       (*(long **)(DAT_014693a0 + 0x750),auStack_88);
  if (local_b0._0_4_ == 0) {
                    /* try { // try from 00bde1ec to 00bde1f3 has its CatchHandler @ 00bde430 */
    uVar1 = FUN_010817e0(local_b0);
                    /* try { // try from 00bde208 to 00bde217 has its CatchHandler @ 00bde42c */
    (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x28))
              (local_b8,*(long **)(DAT_014693a0 + 0x750),auStack_88,0);
    if (local_b8[0] < 0) {
      iVar2 = 10;
    }
    else {
      do {
                    /* try { // try from 00bde234 to 00bde28b has its CatchHandler @ 00bde44c */
        iVar2 = FUN_00fbf53c(*(undefined8 *)(param_1 + 0x110),
                             "INSERT INTO files(expansion, path, fileData) VALUES(?, ?, ?)",
                             0xffffffff,&local_68,0);
        if (iVar2 != 0) {
          iVar2 = 0;
          break;
        }
        FUN_00fbb2d4(local_68,1,param_2);
        FUN_00fbb430(local_68,2,*param_3,0xffffffff,0);
        FUN_00fbb6cc(local_68,3,uVar1);
        FUN_00fb8884(local_68);
                    /* try { // try from 00bde290 to 00bde293 has its CatchHandler @ 00bde444 */
        uVar4 = FUN_00fc25b8(*(undefined8 *)(param_1 + 0x110));
                    /* try { // try from 00bde29c to 00bde2bb has its CatchHandler @ 00bde448 */
        iVar2 = FUN_00fbbc58(*(undefined8 *)(param_1 + 0x110),&DAT_002ab5fb,"files","fileData",uVar4
                             ,1,&local_c0);
        if (iVar2 != 0) break;
                    /* try { // try from 00bde2c4 to 00bde2cf has its CatchHandler @ 00bde440 */
        FUN_00bde0b8(&local_d0,0x2800);
        iVar6 = 0;
        do {
          local_d8[0] = local_b8[0];
                    /* try { // try from 00bde2e4 to 00bde2eb has its CatchHandler @ 00bde458 */
          iVar3 = FUN_01233ce8(local_d8,local_d0,local_c8);
          if (iVar3 == 0) {
            iVar2 = 0;
            break;
          }
                    /* try { // try from 00bde2fc to 00bde307 has its CatchHandler @ 00bde454 */
          iVar2 = FUN_00fbd838(local_c0,local_d0,iVar3,iVar6);
          iVar6 = iVar3 + iVar6;
        } while (iVar2 == 0);
                    /* try { // try from 00bde320 to 00bde323 has its CatchHandler @ 00bde43c */
        FUN_00fbd500(local_c0);
        local_c8 = 0;
        if (local_c4 != 0) {
          memset(local_d0,0,(long)local_c4);
        }
        if (local_d0 != (void *)0x0) {
          operator_delete__(local_d0);
        }
        if (iVar2 != 0) break;
                    /* try { // try from 00bde350 to 00bde353 has its CatchHandler @ 00bde448 */
        iVar2 = FUN_00fb7518(local_68);
      } while (iVar2 == 0x11);
    }
                    /* try { // try from 00bde380 to 00bde383 has its CatchHandler @ 00bde428 */
    FUN_012339fc(local_b8[0]);
  }
  else {
    iVar2 = 10;
    if ((param_4 & 1) == 0) {
      iVar2 = 0;
    }
    if (local_b0._0_4_ != 3) {
      iVar2 = 10;
    }
  }
  if ((int)local_70 != 0) {
    iVar6 = (int)local_70 + -1;
    local_70 = CONCAT44(local_70._4_4_,iVar6);
    FUN_0121c4d4((void *)((long)local_78 + (long)iVar6 * 0x10));
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      lVar5 = (long)(int)local_70;
      local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
      local_70 = CONCAT44(local_70._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_78 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ << 4);
  }
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  local_78 = (void *)0xffffffffffffffff;
  local_70 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_88);
  return iVar2;
}

