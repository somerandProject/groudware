// rea decompile_all
// name: FUN_00c2e200
// address: 0xc2e200
// body: available
// range: 0xc2e200-0xc2e593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c2e200(long *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  char local_84 [4];
  undefined1 auStack_80 [16];
  void *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  void *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  local_60 = local_54;
  local_50 = (void *)0x0;
  local_48 = 0;
  local_58 = 0;
  local_68 = 0;
  local_54[0] = 0;
  local_70 = (void *)0x0;
  local_40 = "repeat";
  local_38 = 6;
                    /* try { // try from 00c2e248 to 00c2e253 has its CatchHandler @ 00c2e5c0 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e254 to 00c2e263 has its CatchHandler @ 00c2e5bc */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  local_38 = 8;
  local_40 = "compound";
                    /* try { // try from 00c2e280 to 00c2e28b has its CatchHandler @ 00c2e5b8 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e28c to 00c2e29b has its CatchHandler @ 00c2e5b4 */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  local_38 = 8;
  local_40 = "periodic";
                    /* try { // try from 00c2e2b8 to 00c2e2c3 has its CatchHandler @ 00c2e5b0 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e2c4 to 00c2e2d3 has its CatchHandler @ 00c2e5ac */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  local_38 = 7;
  local_40 = "silence";
                    /* try { // try from 00c2e2f0 to 00c2e2fb has its CatchHandler @ 00c2e5a8 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e2fc to 00c2e30b has its CatchHandler @ 00c2e5a4 */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  local_38 = 4;
  local_40 = "sine";
                    /* try { // try from 00c2e328 to 00c2e333 has its CatchHandler @ 00c2e5a0 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e334 to 00c2e343 has its CatchHandler @ 00c2e59c */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  local_38 = 3;
  local_40 = "wav";
                    /* try { // try from 00c2e360 to 00c2e36b has its CatchHandler @ 00c2e598 */
  FUN_0121c414(auStack_80,&local_40);
                    /* try { // try from 00c2e36c to 00c2e37b has its CatchHandler @ 00c2e594 */
  FUN_006aa684(&local_70,auStack_80,0);
  FUN_0121c4d4(auStack_80);
  if (0 < (int)param_1[1]) {
    lVar5 = 0;
    do {
      local_84[0] = *(char *)(*param_1 + lVar5);
      if (local_84[0] == ',') {
LAB_00c2e3d4:
        local_58 = 0;
        *local_60 = 0;
      }
      else {
        if (local_84[0] == ')') {
          if ((int)local_48 != 0) {
            puVar4 = (undefined1 *)((long)local_50 + (long)((int)local_48 + -1) * 0x10);
            local_48 = CONCAT44(local_48._4_4_,(int)local_48 + -1);
LAB_00c2e3d0:
            FUN_0121c4d4(puVar4);
            goto LAB_00c2e3d4;
          }
LAB_00c2e4a8:
          bVar2 = false;
          goto joined_r0x00c2e4b0;
        }
        if (local_84[0] == '(') {
                    /* try { // try from 00c2e414 to 00c2e41f has its CatchHandler @ 00c2e5d8 */
          iVar3 = FUN_008cd878(&local_70,&local_60);
          if (iVar3 == (int)local_68) goto LAB_00c2e4a8;
          local_38 = 1;
                    /* try { // try from 00c2e434 to 00c2e43f has its CatchHandler @ 00c2e5d4 */
          local_40 = local_84;
          FUN_0121c414(auStack_80,&local_40);
          if ((int)local_48 == local_48._4_4_) {
                    /* try { // try from 00c2e450 to 00c2e45f has its CatchHandler @ 00c2e5c4 */
            FUN_006a80f4(&local_50,(long)(int)local_48,0,auStack_80);
          }
          else {
            puVar1 = (undefined8 *)((long)local_50 + (long)(int)local_48 * 0x10);
            *(undefined4 *)(puVar1 + 1) = 0;
            *(undefined1 *)((long)puVar1 + 0xc) = 0;
            *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
            FUN_0121c688(puVar1,auStack_80);
            local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 1);
          }
          puVar4 = auStack_80;
          goto LAB_00c2e3d0;
        }
                    /* try { // try from 00c2e480 to 00c2e48b has its CatchHandler @ 00c2e5d8 */
        FUN_0121d138(&local_60,local_84[0],1);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < (int)param_1[1]);
  }
  bVar2 = (int)local_48 == 0;
joined_r0x00c2e4b0:
  if ((int)local_68 != 0) {
    iVar3 = (int)local_68 + -1;
    local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
    local_68 = CONCAT44(local_68._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_70 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_70 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ << 4);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  FUN_0121c4d4(&local_60);
  if ((int)local_48 != 0) {
    iVar3 = (int)local_48 + -1;
    local_48 = CONCAT44(local_48._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_50 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar5 = (long)(int)local_48;
      local_48._4_4_ = (int)((ulong)local_48 >> 0x20);
      local_48 = CONCAT44(local_48._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_50 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return bVar2;
}

