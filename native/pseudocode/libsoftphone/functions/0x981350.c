// rea decompile_all
// name: FUN_00981350
// address: 0x981350
// body: available
// range: 0x981350-0x981867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00981350(long param_1,undefined8 *param_2)

{
  bool bVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  undefined4 *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  double local_e8;
  long local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined4 local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  undefined8 local_98;
  int local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  uint local_78;
  
  local_c8 = local_bc;
  local_88 = (undefined4 *)0x0;
  local_e8 = 0.0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_c0 = 0;
  local_bc[0] = 0;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = 0;
  local_a0 = (void *)0x0;
  local_90 = 0;
                    /* try { // try from 009813b4 to 009813c3 has its CatchHandler @ 0098188c */
  iVar4 = FUN_00972484(&DAT_0145a318);
  if ((iVar4 == DAT_0145a320) ||
     (lVar11 = *(long *)(DAT_0145a318 + (long)iVar4 * 0x18 + 0x10), lVar11 == 0)) {
                    /* try { // try from 009813fc to 0098140b has its CatchHandler @ 00981894 */
    FUN_00980e08(&local_88,
                 "SELECT lastSeenTimestamp, unreadCount FROM Streams WHERE streamKey=\'%q\'",
                 *param_2);
    local_80 = local_88;
    if (local_88 == (undefined4 *)0x0) {
      local_78 = 0;
      local_80 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 00981414 to 0098141f has its CatchHandler @ 0098187c */
      local_78 = __strlen_chk(local_88,0xffffffffffffffff);
      local_78 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 00981440 to 00981453 has its CatchHandler @ 00981884 */
    uVar6 = FUN_00b68814(param_1 + 0xa8,&local_80,&LAB_0098f554,&local_100);
    if ((uVar6 & 1) != 0) {
      lVar11 = 0;
      bVar1 = true;
      dVar14 = local_e8;
      iVar13 = local_90;
      iVar4 = local_90;
      goto LAB_0098146c;
    }
  }
  else {
    bVar1 = false;
    dVar14 = *(double *)(lVar11 + 0x58);
    iVar13 = *(int *)(lVar11 + 0x48);
    iVar4 = 0;
LAB_0098146c:
    local_b8 = 0;
    local_e8 = 0.0;
    local_e0 = 0;
                    /* try { // try from 0098147c to 0098148b has its CatchHandler @ 00981894 */
    FUN_00980e08(&local_88,
                 "SELECT eventId,timestamp FROM Events WHERE streamKey=\'%q\' AND hidden=0 ORDER BY timestamp DESC LIMIT 1"
                 ,*param_2);
    puVar12 = local_88;
    if (local_88 == (undefined4 *)0x0) {
      local_78 = 0;
      puVar12 = &DAT_002bc31a;
    }
    else {
                    /* try { // try from 0098149c to 009814a7 has its CatchHandler @ 00981878 */
      local_78 = __strlen_chk(local_88,0xffffffffffffffff);
      local_78 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
    }
                    /* try { // try from 009814c4 to 009814db has its CatchHandler @ 00981880 */
    local_80 = puVar12;
    uVar6 = FUN_00b68814(param_1 + 0xa8,&local_80,&LAB_0098f640,&local_100);
    lVar7 = local_e0;
    dVar2 = local_e8;
    if ((uVar6 & 1) != 0) {
      if (local_e8 == 0.0) {
        lVar7 = *(long *)(param_1 + 0x100);
        if (lVar7 == 0) {
                    /* try { // try from 0098152c to 00981563 has its CatchHandler @ 00981890 */
          pvVar9 = operator_new(0x10);
          *(void **)(param_1 + 0x100) = pvVar9;
          uVar6 = FUN_00c34b90(pvVar9,
                               "UPDATE Streams SET eventId=NULL,unreadCount=0 WHERE streamKey=?",
                               *(undefined8 *)(param_1 + 0xb0));
          if ((uVar6 & 1) == 0) goto LAB_0098168c;
          lVar7 = *(long *)(param_1 + 0x100);
        }
        FUN_00c34bd4(lVar7);
        FUN_00c34c4c(*(undefined8 *)(param_1 + 0x100),1,*param_2);
                    /* try { // try from 00981568 to 00981597 has its CatchHandler @ 00981874 */
        iVar5 = FUN_00c34bec(*(undefined8 *)(param_1 + 0x100));
        FUN_00c34bbc(*(undefined8 *)(param_1 + 0x100));
        if (iVar5 == 0x65) {
          if (!bVar1) {
            if (*(long *)(lVar11 + 0x20) != 0) {
              *(undefined8 *)(lVar11 + 0x20) = 0;
              FUN_0096bd6c(lVar11);
            }
            iVar5 = 0;
LAB_00981818:
            *(int *)(lVar11 + 0x48) = iVar5;
          }
LAB_0098181c:
                    /* try { // try from 00981820 to 00981857 has its CatchHandler @ 00981890 */
          FUN_00900d88(param_1 + 0x38,param_2,0);
          if (iVar4 != iVar13) {
            local_108 = *(undefined4 *)(param_2 + 1);
            local_110 = &DAT_002bc31a;
            if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
              local_110 = (undefined4 *)*param_2;
            }
            FUN_0097a568(param_1,&local_110);
          }
          uVar10 = 1;
          goto joined_r0x00981694;
        }
      }
      else {
                    /* try { // try from 009814f4 to 00981507 has its CatchHandler @ 00981890 */
        FUN_00980e08(dVar14,&local_88,
                     "SELECT COUNT(*) FROM Events WHERE streamKey=\'%q\' AND unread = 1 AND hidden = 0 AND timestamp > %.15g"
                     ,*param_2);
        puVar12 = local_88;
        if (local_88 == (undefined4 *)0x0) {
          local_78 = 0;
          puVar12 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 00981510 to 0098151b has its CatchHandler @ 00981868 */
          local_78 = __strlen_chk(local_88,0xffffffffffffffff);
          local_78 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 009815b4 to 009815cb has its CatchHandler @ 00981870 */
        local_80 = puVar12;
        uVar6 = FUN_00b68814(param_1 + 0xa8,&local_80,&LAB_009831e0,&local_100);
        iVar4 = local_90;
        if ((uVar6 & 1) != 0) {
          lVar8 = *(long *)(param_1 + 0xf8);
          if (lVar8 == 0) {
                    /* try { // try from 009815dc to 00981663 has its CatchHandler @ 00981890 */
            pvVar9 = operator_new(0x10);
            *(void **)(param_1 + 0xf8) = pvVar9;
            uVar6 = FUN_00c34b90(pvVar9,
                                 "UPDATE Streams SET eventId=?,lastEventTimestamp=?,lastSeenTimestamp=?,unreadCount=? WHERE streamKey=?"
                                 ,*(undefined8 *)(param_1 + 0xb0));
            if ((uVar6 & 1) == 0) goto LAB_0098168c;
            lVar8 = *(long *)(param_1 + 0xf8);
          }
          FUN_00c34bd4(lVar8);
          if (local_e0 == 0) {
            FUN_00c34c04(*(undefined8 *)(param_1 + 0xf8),1);
          }
          else {
            FUN_00c34c6c(*(undefined8 *)(param_1 + 0xf8),1);
          }
          FUN_00c34c34(dVar2,*(undefined8 *)(param_1 + 0xf8),2);
          FUN_00c34c34(dVar14,*(undefined8 *)(param_1 + 0xf8),3);
          FUN_00c34c1c(*(undefined8 *)(param_1 + 0xf8),4,iVar4);
          FUN_00c34c4c(*(undefined8 *)(param_1 + 0xf8),5,*param_2);
                    /* try { // try from 00981668 to 00981677 has its CatchHandler @ 0098186c */
          iVar5 = FUN_00c34bec(*(undefined8 *)(param_1 + 0xf8));
          FUN_00c34bbc(*(undefined8 *)(param_1 + 0xf8));
          if (iVar5 == 0x65) {
            if (!bVar1) {
              *(double *)(lVar11 + 0x50) = dVar2;
              iVar5 = iVar4;
              if (*(long *)(lVar11 + 0x20) != lVar7) {
                *(long *)(lVar11 + 0x20) = lVar7;
                    /* try { // try from 0098180c to 00981813 has its CatchHandler @ 0098186c */
                FUN_0096bd6c(lVar11);
              }
              goto LAB_00981818;
            }
            goto LAB_0098181c;
          }
        }
      }
    }
  }
LAB_0098168c:
  uVar10 = 0;
joined_r0x00981694:
  if ((int)local_98 != 0) {
    iVar4 = (int)local_98 + -1;
    local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
    local_98 = CONCAT44(local_98._4_4_,iVar4);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar4 * 0x10));
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar11 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar11 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_a0 = (void *)0xffffffffffffffff;
  local_98 = 0x3fffffff7fffffff;
  if ((int)uStack_a8 != 0) {
    iVar4 = (int)uStack_a8 + -1;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar4);
    FUN_0121c4d4((long)local_b0 + (long)iVar4 * 0x18 + 8);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      lVar11 = (long)(int)uStack_a8;
      uStack_a8._4_4_ = (int)((ulong)uStack_a8 >> 0x20);
      uStack_a8 = CONCAT44(uStack_a8._4_4_,(int)(lVar11 + -1));
      FUN_0121c4d4((long)local_b0 + (lVar11 + -1) * 0x18 + 8);
    }
  }
  if (uStack_a8._4_4_ != 0) {
    memset(local_b0,0,(long)uStack_a8._4_4_ * 0x18);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  uStack_a8 = 0x3fffffff7fffffff;
  local_b0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_c8);
  uVar3 = local_d0._4_4_;
  lVar11 = (long)(int)local_d0._4_4_;
  local_d0 = (ulong)local_d0._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_d8,0,lVar11 << 3);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
                    /* try { // try from 009817c4 to 009817c7 has its CatchHandler @ 00981888 */
  FUN_00fb00a0(local_88);
  return uVar10;
}

