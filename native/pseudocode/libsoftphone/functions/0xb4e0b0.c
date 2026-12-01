// rea decompile_all
// name: FUN_00b4e0b0
// address: 0xb4e0b0
// body: available
// range: 0xb4e0b0-0xb4e45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b4e0b0(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  size_t __n;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 local_e8;
  undefined8 local_e0;
  void *local_d8;
  undefined4 local_d0;
  int local_cc;
  void *local_c8;
  long lStack_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  undefined4 local_a0;
  char local_94 [4];
  long local_90;
  undefined8 uStack_88;
  byte *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  void *local_60;
  undefined4 local_58;
  
  plVar2 = (long *)(**(code **)(*(long *)*param_1 + 0x10))();
  (**(code **)(*plVar2 + 0x10))(plVar2,0);
  uStack_78 = 0;
  local_80 = (byte *)0x0;
  local_68 = 0;
  local_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 00b4e100 to 00b4e10f has its CatchHandler @ 00b4e474 */
  FUN_009e667c(&local_90,0);
                    /* try { // try from 00b4e114 to 00b4e11f has its CatchHandler @ 00b4e46c */
  FUN_009e6d40(&local_c8,*param_1,local_94);
  local_60 = local_c8;
  local_58 = (undefined4)lStack_c0;
                    /* try { // try from 00b4e130 to 00b4e183 has its CatchHandler @ 00b4e4b0 */
  FUN_0070e558(&local_90,&local_60);
  local_60 = local_b8;
  local_58 = (int)local_b0;
  FUN_0070e558(&local_80,&local_60);
  local_60 = local_a8;
  local_58 = local_a0;
  FUN_0070e558(&local_70,&local_60);
  FUN_009e622c(&local_c8);
  if ((((local_94[0] == '\0') || ((*(byte *)(local_90 + 5) >> 1 & 1) == 0)) ||
      (*(long *)(local_90 + 6) != 0)) || (*(char *)(local_90 + 0x1a) != '\x01')) {
    bVar5 = false;
    goto LAB_00b4e1e0;
  }
  if ((int)uStack_78 < 1) {
LAB_00b4e1d4:
    local_e8 = 0;
    local_e0 = 0;
  }
  else {
    if ((int)local_68 < (int)(uint)*local_80) goto LAB_00b4e1d4;
    local_e0 = CONCAT44(local_e0._4_4_,(uint)*local_80);
    local_e8 = local_70;
  }
                    /* try { // try from 00b4e214 to 00b4e223 has its CatchHandler @ 00b4e45c */
  FUN_009e7304(&local_d8,&local_e8,local_94);
  if (local_94[0] == '\0') {
LAB_00b4e420:
    bVar5 = false;
  }
  else {
    *param_2 = (uint)*(byte *)((long)local_d8 + 9);
    param_2[2] = (uint)*(ushort *)((long)local_d8 + 0xc);
    param_2[1] = (uint)*(ushort *)((long)local_d8 + 10);
    while( true ) {
                    /* try { // try from 00b4e264 to 00b4e277 has its CatchHandler @ 00b4e498 */
      plVar2 = (long *)(**(code **)(*(long *)*param_1 + 0x10))();
      lVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,0);
                    /* try { // try from 00b4e280 to 00b4e28b has its CatchHandler @ 00b4e464 */
      FUN_009e6d40(&local_c8,*param_1,local_94);
      local_60 = local_c8;
      local_58 = (undefined4)lStack_c0;
                    /* try { // try from 00b4e29c to 00b4e2df has its CatchHandler @ 00b4e4a0 */
      FUN_0070e558(&local_90,&local_60);
      local_60 = local_b8;
      local_58 = (int)local_b0;
      FUN_0070e558(&local_80,&local_60);
      local_60 = local_a8;
      local_58 = local_a0;
      FUN_0070e558(&local_70,&local_60);
      FUN_009e622c(&local_c8);
      if (local_94[0] == '\0') break;
      if (*(long *)(local_90 + 6) != 0) {
        if (*(long *)(local_90 + 6) == -1) goto LAB_00b4e420;
        local_b8 = (void *)0x0;
        local_b0 = 0;
        local_c8 = (void *)(lVar3 + (long)(int)uStack_78 + (long)(int)uStack_88);
        lStack_c0 = *(long *)(local_90 + 6);
        if (*(char *)(local_90 + 0x1a) != '\0') {
          uVar6 = 0;
          if ((int)uStack_78 < 1) goto LAB_00b4e34c;
          do {
            bVar4 = local_80[uVar6];
            while( true ) {
              if ((int)local_b0 == local_b0._4_4_) {
                    /* try { // try from 00b4e36c to 00b4e37b has its CatchHandler @ 00b4e4c0 */
                FUN_009e6924(&local_b8,(long)(int)local_b0,0,bVar4,1);
              }
              else {
                *(byte *)((long)local_b8 + (long)(int)local_b0) = bVar4;
                local_b0 = CONCAT44(local_b0._4_4_,(int)local_b0 + 1);
              }
              uVar6 = uVar6 + 1;
              if (*(byte *)(local_90 + 0x1a) <= uVar6) goto LAB_00b4e3a8;
              if ((long)uVar6 < (long)(int)uStack_78) break;
LAB_00b4e34c:
              bVar4 = 0;
            }
          } while( true );
        }
LAB_00b4e3a8:
        uVar1 = param_2[6];
        if (uVar1 == param_2[7]) {
                    /* try { // try from 00b4e3b8 to 00b4e3eb has its CatchHandler @ 00b4e460 */
          FUN_00b4e538(param_2 + 4,(long)(int)uVar1,0,&local_c8,1);
        }
        else {
          plVar2 = (long *)(*(long *)(param_2 + 4) + (long)(int)uVar1 * 0x20);
          plVar2[1] = lStack_c0;
          *plVar2 = (long)local_c8;
          FUN_008f20c8(plVar2 + 2,&local_b8);
          param_2[6] = param_2[6] + 1;
        }
        uVar1 = local_b0._4_4_;
        __n = (size_t)(int)local_b0._4_4_;
        local_b0 = (ulong)local_b0._4_4_ << 0x20;
        if (uVar1 != 0) {
          memset(local_b8,0,__n);
        }
        if (local_b8 != (void *)0x0) {
          operator_delete__(local_b8);
        }
      }
    }
    bVar5 = 0 < (int)param_2[6];
  }
  local_d0 = 0;
  if (local_cc != 0) {
    memset(local_d8,0,(long)local_cc);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
LAB_00b4e1e0:
  FUN_009e622c(&local_90);
  return bVar5;
}

