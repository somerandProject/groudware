// rea decompile_all
// name: FUN_00c70094
// address: 0xc70094
// body: available
// range: 0xc70094-0xc704d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c70094(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  char *pcVar5;
  undefined1 auStack_f0 [16];
  void *local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  void *local_c0;
  undefined8 local_b8;
  undefined **local_b0;
  undefined1 auStack_a8 [16];
  void *local_98;
  undefined8 local_90;
  long local_88;
  int local_80;
  undefined4 uStack_7c;
  undefined3 uStack_78;
  char *local_70;
  uint local_68;
  
  lVar4 = DAT_0146a9c8;
  FUN_0121c350(auStack_f0,DAT_0146a9c8 + 0x60,0,0x7fffffff);
                    /* try { // try from 00c700e8 to 00c700ef has its CatchHandler @ 00c7052c */
  FUN_0078413c(&local_e0,lVar4 + 0x70);
  local_68 = 7;
  local_70 = "id.json";
                    /* try { // try from 00c70104 to 00c7010f has its CatchHandler @ 00c7051c */
  FUN_00963450(auStack_f0,&local_70);
  local_d0 = local_c4;
  local_c8 = 0;
  local_c4[0] = 0;
  FUN_0121c688(&local_d0,auStack_f0);
  local_c0 = local_e0;
  local_e0 = (void *)0x0;
  local_b8 = local_d8;
  local_d8 = 0;
  local_b0 = &PTR_FUN_013e28b0;
                    /* try { // try from 00c70160 to 00c70173 has its CatchHandler @ 00c70500 */
  FUN_0121c350(auStack_a8,&local_d0,0,0x7fffffff);
                    /* try { // try from 00c7017c to 00c7017f has its CatchHandler @ 00c704f0 */
  FUN_0078413c(&local_98,&local_c0);
  local_88 = 0;
  local_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  if ((int)local_b8 != 0) {
    iVar2 = (int)local_b8 + -1;
    local_b8 = CONCAT44(local_b8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_c0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_b8;
      local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
      local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_c0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_b8._4_4_ != 0) {
    memset(local_c0,0,(long)local_b8._4_4_ << 4);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  local_c0 = (void *)0xffffffffffffffff;
  local_b8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_d0);
  if ((int)local_d8 != 0) {
    iVar2 = (int)local_d8 + -1;
    local_d8 = CONCAT44(local_d8._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_e0 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_d8;
      local_d8._4_4_ = (int)((ulong)local_d8 >> 0x20);
      local_d8 = CONCAT44(local_d8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_e0 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_d8._4_4_ != 0) {
    memset(local_e0,0,(long)local_d8._4_4_ << 4);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  local_d8 = 0x3fffffff7fffffff;
  local_e0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_f0);
                    /* try { // try from 00c70280 to 00c70287 has its CatchHandler @ 00c704ec */
  FUN_00c88838(&local_b0);
                    /* try { // try from 00c70290 to 00c7029b has its CatchHandler @ 00c70540 */
  iVar2 = FUN_0070c664(&local_88,param_2);
  lVar4 = local_88 + (long)iVar2 * 0x28;
  if (iVar2 == local_80) {
                    /* try { // try from 00c702cc to 00c702d3 has its CatchHandler @ 00c704dc */
    (**(code **)**(undefined8 **)(param_3 + 0x28))(&local_70);
                    /* try { // try from 00c702d4 to 00c7032b has its CatchHandler @ 00c70548 */
    piVar3 = (int *)FUN_0073a84c(&local_88,param_2);
    if (*piVar3 != 1) {
      if (*piVar3 - 1U < 3) {
        FUN_01096c14(piVar3);
      }
      *piVar3 = 1;
      *(int **)(piVar3 + 2) = piVar3 + 5;
      piVar3[4] = 0;
      piVar3[5] = 0;
    }
    FUN_0121cbc8(piVar3 + 2,&local_70,0,0x7fffffff);
    FUN_00c889a8(&local_b0);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = (undefined1 *)((long)param_1 + 0xc);
    FUN_0121c688(param_1,&local_70);
    FUN_0121c4d4(&local_70);
  }
  else {
    puVar1 = (undefined8 *)(lVar4 + 0x18);
    if (*(int *)(lVar4 + 0x10) != 1) {
      puVar1 = &DAT_0148bc10;
    }
                    /* try { // try from 00c70368 to 00c7037b has its CatchHandler @ 00c70540 */
    FUN_0121c350(param_1,puVar1,0,0x7fffffff);
    iVar2 = FUN_0121de88(param_1,0,0);
    if (iVar2 != 0x7fffffff) {
      pcVar5 = (char *)*param_1;
      if (pcVar5 == (char *)0x0) {
        local_68 = 0;
        pcVar5 = "";
      }
      else {
                    /* try { // try from 00c7039c to 00c703a7 has its CatchHandler @ 00c704d4 */
        local_68 = __strlen_chk(pcVar5,0xffffffffffffffff);
        local_68 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
      }
                    /* try { // try from 00c703c4 to 00c703cf has its CatchHandler @ 00c704d8 */
      local_70 = pcVar5;
      FUN_0121cc9c(param_1,&local_70);
                    /* try { // try from 00c703d0 to 00c70427 has its CatchHandler @ 00c704e0 */
      piVar3 = (int *)FUN_0073a84c(&local_88,param_2);
      if (*piVar3 != 1) {
        if (*piVar3 - 1U < 3) {
          FUN_01096c14(piVar3);
        }
        *piVar3 = 1;
        *(int **)(piVar3 + 2) = piVar3 + 5;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      FUN_0121cbc8(piVar3 + 2,param_1,0,0x7fffffff);
      FUN_00c889a8(&local_b0);
    }
  }
  local_b0 = &PTR_FUN_013e28b0;
  FUN_006772d4(&local_88);
  if ((int)local_90 != 0) {
    iVar2 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar2);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar2 * 0x10));
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      lVar4 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_90 = 0x3fffffff7fffffff;
  local_98 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_a8);
  return;
}

