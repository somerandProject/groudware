// rea decompile_all
// name: FUN_011a6004
// address: 0x11a6004
// body: available
// range: 0x11a6004-0x11a6357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a6004(undefined8 param_1,undefined8 param_2,uint *param_3,int param_4)

{
  long lVar1;
  undefined2 *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  undefined1 *puVar13;
  int local_a0;
  char local_9c;
  void *local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  void *local_80;
  int local_78;
  undefined1 *local_70;
  int local_68;
  
  local_98 = (void *)0x0;
  local_90 = 0;
  uVar10 = (long)param_3 + 0xbU & 0xfffffffffffffff8;
  iVar9 = *(int *)(uVar10 + 8);
  local_9c = *(char *)(uVar10 + 0xc);
  local_a0 = iVar9;
  if (*param_3 == 0) {
LAB_011a6308:
                    /* try { // try from 011a6308 to 011a6313 has its CatchHandler @ 011a6358 */
    FUN_0118cddc(param_2,&local_a0);
    uVar6 = local_90._4_4_;
    __n = (size_t)(int)local_90._4_4_;
    local_90 = (ulong)local_90._4_4_ << 0x20;
    if (uVar6 != 0) {
      memset(local_98,0,__n);
    }
    if (local_98 != (void *)0x0) {
      operator_delete__(local_98);
    }
    return;
  }
  uVar12 = 0;
  do {
    lVar1 = uVar10 + uVar12 * 0x20;
    if (local_a0 == iVar9) {
      cVar3 = *(char *)(lVar1 + 0xc);
      cVar4 = local_9c;
      if (cVar3 != local_9c) goto LAB_011a6090;
    }
    else {
      cVar3 = *(char *)(lVar1 + 0xc);
LAB_011a6090:
                    /* try { // try from 011a6090 to 011a609b has its CatchHandler @ 011a635c */
      FUN_0118cddc(param_2,&local_a0);
      local_90 = local_90 & 0xffffffff00000000;
      cVar4 = *(char *)(uVar10 + uVar12 * 0x20 + 0xc);
      local_a0 = iVar9;
      local_9c = cVar3;
    }
    puVar2 = (undefined2 *)(uVar10 + uVar12 * 0x20);
    puVar13 = *(undefined1 **)(puVar2 + 8);
    iVar9 = *(int *)(puVar2 + 0xc);
    if (cVar4 == '\x16') {
      iVar11 = 0;
      do {
        iVar8 = 0;
        if ((int)local_90 <= param_4) {
          iVar8 = param_4 - (int)local_90;
        }
        if (((int)local_90 == 0) || (0x17 < iVar8)) {
          iVar5 = (iVar9 + -4) - iVar11;
          if (iVar8 < 0xd) {
            iVar8 = 0xc;
          }
          if (iVar5 <= iVar8) {
            iVar8 = iVar5;
          }
          local_70 = auStack_88;
          local_68 = 8;
          uVar7 = FUN_0104a664(&local_70,0,*puVar2,2);
          uVar7 = FUN_0104a664(uVar7,2,iVar11,3);
          FUN_0104a664(uVar7,5,iVar8,3);
          if ((int)(local_90._4_4_ - (int)local_90) < 4) {
            local_68 = 4;
                    /* try { // try from 011a61c8 to 011a628b has its CatchHandler @ 011a6364 */
            local_70 = puVar13;
            FUN_008eb614(&local_98,&local_70);
          }
          else {
            local_78 = (int)local_90 + 4;
            local_90 = CONCAT44(local_90._4_4_,local_78);
            local_80 = local_98;
            local_68 = 4;
            local_70 = puVar13;
            FUN_0070e430(&local_80,&local_70);
          }
          if ((int)(local_90._4_4_ - (int)local_90) < 8) {
            local_70 = auStack_88;
            local_68 = 8;
            FUN_008eb614(&local_98,&local_70);
          }
          else {
            local_78 = (int)local_90 + 8;
            local_70 = auStack_88;
            local_90 = CONCAT44(local_90._4_4_,local_78);
            local_80 = local_98;
            local_68 = 8;
            FUN_0070e430(&local_80,&local_70);
          }
          local_70 = puVar13 + (long)iVar11 + 4;
          local_68 = iVar8;
          if ((int)(local_90._4_4_ - (int)local_90) < iVar8) {
            FUN_008eb614(&local_98,&local_70);
          }
          else {
            local_78 = (int)local_90 + iVar8;
            local_90 = CONCAT44(local_90._4_4_,local_78);
            local_80 = local_98;
            FUN_0070e430(&local_80,&local_70);
          }
          iVar11 = iVar8 + iVar11;
        }
        else {
          iVar8 = *(int *)(lVar1 + 8);
          cVar3 = *(char *)(puVar2 + 6);
                    /* try { // try from 011a6134 to 011a613f has its CatchHandler @ 011a6360 */
          FUN_0118cddc(param_2,&local_a0);
          local_90 = local_90 & 0xffffffff00000000;
          local_a0 = iVar8;
          local_9c = cVar3;
        }
      } while (iVar11 < iVar9 + -4);
    }
    else {
      local_68 = iVar9;
      if ((int)(local_90._4_4_ - (int)local_90) < iVar9) {
                    /* try { // try from 011a62a8 to 011a62b3 has its CatchHandler @ 011a635c */
        local_70 = puVar13;
        FUN_008eb614(&local_98,&local_70);
      }
      else {
        local_78 = (int)local_90 + iVar9;
        local_90 = CONCAT44(local_90._4_4_,local_78);
        local_80 = local_98;
        local_70 = puVar13;
        FUN_0070e430(&local_80,&local_70);
      }
    }
    uVar12 = uVar12 + 1;
    if (uVar12 == *param_3) goto LAB_011a6308;
    iVar9 = *(int *)(uVar10 + uVar12 * 0x20 + 8);
  } while( true );
}

