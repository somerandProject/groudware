// rea decompile_all
// name: FUN_0126f938
// address: 0x126f938
// body: available
// range: 0x126f938-0x126fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126fcf8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126f938(long *param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulong *puVar9;
  ulong *puVar10;
  long local_170 [32];
  ulong *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  ulong *local_50;
  undefined8 local_48;
  
  local_50 = (ulong *)0x0;
  local_48 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
                    /* try { // try from 0126f964 to 0126f97b has its CatchHandler @ 0126fcfc */
  FUN_0127397c(&local_60,0,0,0,1);
  uVar3 = local_48;
  for (uVar4 = DAT_0149bb20; local_48 = uVar3, uVar4 != 0; uVar4 = *(ulong *)(uVar4 + 0xf8)) {
    local_48._0_4_ = (int)uVar3;
    local_48._4_4_ = (uint)((ulong)uVar3 >> 0x20);
    lVar5 = (long)(int)local_48;
    if ((int)local_48 == local_48._4_4_) {
                    /* try { // try from 0126f9b4 to 0126f9c7 has its CatchHandler @ 0126fd40 */
      FUN_0127397c(&local_50,lVar5,0,uVar4,1);
    }
    else {
      local_50[lVar5] = uVar4;
      local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 1);
    }
    uVar3 = local_48;
  }
  while( true ) {
    if ((int)param_1[1] == (int)local_48) {
      uVar6 = local_58._4_4_;
      lVar5 = (long)(int)local_58._4_4_;
      local_58 = (ulong)local_58._4_4_ << 0x20;
      if (uVar6 != 0) {
        memset(local_60,0,lVar5 << 3);
      }
      if (local_60 != (void *)0x0) {
        operator_delete__(local_60);
      }
      uVar6 = local_48._4_4_;
      lVar5 = (long)(int)local_48._4_4_;
      local_48 = (ulong)local_48._4_4_ << 0x20;
      if (uVar6 != 0) {
        memset(local_50,0,lVar5 << 3);
      }
      if (local_50 != (ulong *)0x0) {
        operator_delete__(local_50);
      }
      return;
    }
    local_70 = (ulong *)0x0;
    local_68 = 0;
    if ((int)local_48 == 0) break;
    bVar8 = false;
    puVar10 = local_50 + (int)local_48;
    puVar9 = local_50;
    do {
      uVar4 = *puVar9;
      if (uVar4 != 0) {
        if ((int)(uint)local_58 < 1) {
          uVar6 = 0;
          if ((uint)local_58 != 0) goto LAB_0126fa6c;
        }
        else {
          uVar6 = 0;
          uVar7 = (uint)local_58;
          do {
            uVar2 = uVar7 >> 1;
            if (*(ulong *)((long)local_60 + (long)(int)(uVar2 + uVar6) * 8) <
                *(ulong *)(uVar4 + 0xf0)) {
              uVar6 = uVar2 + uVar6 + 1;
              uVar2 = uVar7 + ~uVar2;
            }
            uVar7 = uVar2;
          } while (0 < (int)uVar2);
          if (uVar6 != (uint)local_58) {
LAB_0126fa6c:
            if (*(ulong *)((long)local_60 + (long)(int)uVar6 * 8) == *(ulong *)(uVar4 + 0xf0)) {
              if ((param_2 & 1) == 0) {
                if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                  FUN_01273630(param_1,0,0,uVar4,1);
                }
                else {
                  FUN_0127397c(param_1,0,0,uVar4,1);
                }
              }
              else {
                iVar1 = (int)param_1[1];
                if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0126fa90 to 0126fb13 has its CatchHandler @ 0126fd58 */
                  FUN_0127397c(param_1,(long)iVar1,0,uVar4,1);
                }
                else {
                  *(ulong *)(*param_1 + (long)iVar1 * 8) = uVar4;
                  *(int *)(param_1 + 1) = iVar1 + 1;
                }
              }
              if ((int)local_68 == local_68._4_4_) {
                FUN_0127397c(&local_70,(long)(int)local_68,0,*puVar9,1);
              }
              else {
                local_70[(int)local_68] = *puVar9;
                local_68 = CONCAT44(local_68._4_4_,(int)local_68 + 1);
              }
              bVar8 = true;
              *puVar9 = 0;
            }
          }
        }
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != puVar10);
    if ((int)local_68 != 0) {
      puVar9 = local_70 + (int)local_68;
      puVar10 = local_70;
      do {
        uVar4 = *puVar10;
        if ((int)(uint)local_58 < 1) {
          uVar6 = 0;
          if ((uint)local_58 != 0) goto LAB_0126fba4;
LAB_0126fbb4:
          if ((int)(uint)local_58 < (int)local_58._4_4_) {
                    /* try { // try from 0126fb2c to 0126fbcf has its CatchHandler @ 0126fd5c */
            FUN_01273630(&local_60,uVar6,0,uVar4,1);
          }
          else {
            FUN_0127397c(&local_60,uVar6,0,uVar4,1);
          }
        }
        else {
          uVar6 = 0;
          uVar7 = (uint)local_58;
          do {
            uVar2 = uVar7 >> 1;
            if (*(ulong *)((long)local_60 + (long)(int)(uVar2 + uVar6) * 8) < uVar4) {
              uVar6 = uVar2 + uVar6 + 1;
              uVar2 = uVar7 + ~uVar2;
            }
            uVar7 = uVar2;
          } while (0 < (int)uVar2);
          if (uVar6 == (uint)local_58) goto LAB_0126fbb4;
LAB_0126fba4:
          if (*(ulong *)((long)local_60 + (long)(int)uVar6 * 8) != uVar4) goto LAB_0126fbb4;
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != puVar9);
    }
    if (!bVar8) break;
    uVar6 = local_68._4_4_;
    lVar5 = (long)(int)local_68._4_4_;
    local_68 = (ulong)local_68._4_4_ << 0x20;
    if (uVar6 != 0) {
      memset(local_70,0,lVar5 << 3);
    }
    if (local_70 != (ulong *)0x0) {
      operator_delete__(local_70);
    }
  }
  uVar3 = __cxa_allocate_exception(0xf8);
  local_170[0x1e] = 0;
  local_170[0x1b] = 0;
  local_170[0x1a] = 0;
  local_170[0x1d] = 0;
  local_170[0x1c] = 0;
  local_170[0x17] = 0;
  local_170[0x16] = 0;
  local_170[0x19] = 0;
  local_170[0x18] = 0;
  local_170[0x13] = 0;
  local_170[0x12] = 0;
  local_170[0x15] = 0;
  local_170[0x14] = 0;
  local_170[0xf] = 0;
  local_170[0xe] = 0;
  local_170[0x11] = 0;
  local_170[0x10] = 0;
  local_170[0xb] = 0;
  local_170[10] = 0;
  local_170[0xd] = 0;
  local_170[0xc] = 0;
  local_170[7] = 0;
  local_170[6] = 0;
  local_170[9] = 0;
  local_170[8] = 0;
  local_170[3] = 0;
  local_170[2] = 0;
  local_170[5] = 0;
  local_170[4] = 0;
  local_170[1] = 0;
  local_170[0] = 0;
                    /* try { // try from 0126fcac to 0126fcb7 has its CatchHandler @ 0126fd48 */
  FUN_01270678(local_170);
  lVar5 = *(long *)(local_170[0] + -0x18);
  *(char **)((long)local_170 + lVar5 + 8) = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
  *(undefined8 *)((long)local_170 + lVar5 + 0x10) = 0x10c00000035;
                    /* try { // try from 0126fcd8 to 0126fce3 has its CatchHandler @ 0126fd20 */
  FUN_01270728(uVar3,local_170);
                    /* try { // try from 0126fce4 to 0126fcfb has its CatchHandler @ 0126fd00 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar3,&PTR_PTR_013f7898,&LAB_01270818);
}

